/*
 * XREFs of ?OrderItem_LoadFromStream@@YAJPEAU_DPASTREAMINFO@@PEAUIStream@@PEAX@Z @ 0x18051B4C0
 * Callers:
 *     <none>
 * Callees:
 *     IDListContainerIsConsistent @ 0x18006C4AC (IDListContainerIsConsistent.c)
 *     ILCloneFirst @ 0x1800C5140 (ILCloneFirst.c)
 *     ILCreate @ 0x1800CF1DC (ILCreate.c)
 *     ILClone @ 0x180111E10 (ILClone.c)
 *     ?OrderItem_Create@@YAPEAUORDERITEM@@PEAU_ITEMID_CHILD@@H@Z @ 0x18051AFE8 (-OrderItem_Create@@YAPEAUORDERITEM@@PEAU_ITEMID_CHILD@@H@Z.c)
 */

__int64 __fastcall OrderItem_LoadFromStream(DPASTREAMINFO *pinfo, struct IStream *pstream, void *pvInstData)
{
  HRESULT v5; // ebx
  ULONG v6; // ebp
  struct _ITEMID_CHILD *v7; // rax
  struct _ITEMID_CHILD *v8; // rdi
  __int64 v9; // rcx
  struct ORDERITEM *v10; // rax
  struct ORDERITEM *v11; // rsi
  __int64 v12; // rdx
  const ITEMIDLIST *v13; // rbx
  __int64 v14; // rax
  LPITEMIDLIST v15; // rbp
  int v17; // [rsp+58h] [rbp+20h] BYREF
  int v18; // [rsp+5Ch] [rbp+24h]

  v5 = IStream_Read(pstream, &v17, 8u);
  if ( v5 >= 0 )
  {
    if ( (unsigned int)v17 <= 8 )
      return (unsigned int)-2147467259;
    v6 = v17 - 8;
    v7 = (struct _ITEMID_CHILD *)ILCreate((unsigned int)(v17 - 8));
    v8 = v7;
    if ( !v7 )
      return (unsigned int)-2147024882;
    if ( IStream_Read(pstream, v7, v6) < 0
      || v6 < 3
      || (v9 = *(unsigned __int16 *)v8, v9 + 2 > (unsigned __int64)v6)
      || *(_WORD *)((char *)v8 + v9) )
    {
      v5 = -2147467259;
    }
    else
    {
      v10 = OrderItem_Create(v8, v18);
      v11 = v10;
      if ( v10 )
      {
        pinfo->pvItem = v10;
        v12 = 2 * (unsigned int)(((unsigned __int64)((unsigned int)*(unsigned __int16 *)v8 + 2) + 1) >> 1);
        if ( v6 >= (unsigned __int64)(v12 + 4) )
          *((_DWORD *)v10 + 4) = *(_DWORD *)((char *)v8 + v12);
        if ( v6 >= (unsigned __int64)(v12 + 10) )
        {
          v13 = (const ITEMIDLIST *)((char *)v8 + v12 + 8);
          if ( v13 && *(_DWORD *)((char *)v8 + v12 + 4) )
          {
            if ( !PathIsRelativeW((LPCWSTR)((char *)v8 + v12 + 8)) )
            {
              *((_QWORD *)v11 + 3) = StrDupW(&v13->mkid.cb);
              v14 = -1LL;
              do
                ++v14;
              while ( *(&v13->mkid.cb + v14) );
              *((_DWORD *)v11 + 8) = *(_DWORD *)&v13->mkid.abID[2 * v14];
            }
          }
          else if ( IDListContainerIsConsistent((LPCITEMIDLIST)((char *)v8 + v12 + 8), v6 - v12 - 8) )
          {
            *((_QWORD *)v11 + 5) = ILClone(v13);
          }
        }
        v5 = -2147024882;
        v15 = ILCloneFirst(*(LPCITEMIDLIST *)v11);
        if ( v15 )
        {
          CoTaskMemFree(*(LPVOID *)v11);
          *(_QWORD *)v11 = v15;
          return 0;
        }
      }
      else
      {
        v5 = -2147024882;
      }
    }
    CoTaskMemFree(v8);
  }
  return (unsigned int)v5;
}
