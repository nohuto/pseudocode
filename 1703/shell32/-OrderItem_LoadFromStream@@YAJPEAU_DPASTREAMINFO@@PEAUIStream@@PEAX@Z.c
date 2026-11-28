/*
 * XREFs of ?OrderItem_LoadFromStream@@YAJPEAU_DPASTREAMINFO@@PEAUIStream@@PEAX@Z @ 0x18048FB20
 * Callers:
 *     <none>
 * Callees:
 *     ILClone @ 0x18004F5C0 (ILClone.c)
 *     ILCreate @ 0x180056768 (ILCreate.c)
 *     ILCloneFirst @ 0x1800ABC20 (ILCloneFirst.c)
 *     IDListContainerIsConsistent @ 0x1800B8834 (IDListContainerIsConsistent.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?OrderItem_Create@@YAPEAUORDERITEM@@PEAU_ITEMID_CHILD@@H@Z @ 0x1803FDB44 (-OrderItem_Create@@YAPEAUORDERITEM@@PEAU_ITEMID_CHILD@@H@Z.c)
 */

__int64 __fastcall OrderItem_LoadFromStream(DPASTREAMINFO *pinfo, struct IStream *pstream, void *pvInstData)
{
  HRESULT v5; // ebx
  ULONG v6; // ebp
  struct _ITEMID_CHILD *v7; // rax
  struct _ITEMID_CHILD *v8; // rdi
  struct ORDERITEM *v9; // rax
  struct ORDERITEM *v10; // rsi
  __int64 v11; // r8
  const ITEMIDLIST *v12; // rbx
  __int64 v13; // rax
  LPITEMIDLIST v14; // rbp
  _DWORD pv[2]; // [rsp+20h] [rbp-38h] BYREF

  v5 = IStream_Read(pstream, pv, 8u);
  if ( v5 >= 0 )
  {
    if ( pv[0] <= 8u )
      return (unsigned int)-2147467259;
    v6 = pv[0] - 8;
    v7 = (struct _ITEMID_CHILD *)ILCreate((unsigned int)(pv[0] - 8));
    v8 = v7;
    if ( !v7 )
      return (unsigned int)-2147024882;
    if ( IStream_Read(pstream, v7, v6) < 0
      || v6 < 3
      || (unsigned __int64)*(unsigned __int16 *)v8 + 2 > v6
      || *(_WORD *)((char *)v8 + *(unsigned __int16 *)v8) )
    {
      v5 = -2147467259;
    }
    else
    {
      v9 = OrderItem_Create(v8, pv[1]);
      v10 = v9;
      if ( v9 )
      {
        pinfo->pvItem = v9;
        v11 = 2 * (unsigned int)(((unsigned __int64)*(unsigned __int16 *)v8 + 3) >> 1);
        if ( v6 >= (unsigned __int64)(v11 + 4) )
          *((_DWORD *)v9 + 4) = *(_DWORD *)((char *)v8 + v11);
        if ( v6 >= (unsigned __int64)(v11 + 10) )
        {
          v12 = (const ITEMIDLIST *)((char *)v8 + v11 + 8);
          if ( v12 && *(_DWORD *)((char *)v8 + v11 + 4) )
          {
            if ( !PathIsRelativeW((LPCWSTR)((char *)v8 + v11 + 8)) )
            {
              *((_QWORD *)v10 + 3) = StrDupW(&v12->mkid.cb);
              v13 = -1LL;
              do
                ++v13;
              while ( *(&v12->mkid.cb + v13) );
              *((_DWORD *)v10 + 8) = *(_DWORD *)&v12->mkid.abID[2 * v13];
            }
          }
          else if ( IDListContainerIsConsistent((LPCITEMIDLIST)((char *)v8 + v11 + 8), v6 - v11 - 8) )
          {
            *((_QWORD *)v10 + 5) = ILClone(v12);
          }
        }
        v5 = -2147024882;
        v14 = ILCloneFirst(*(LPCITEMIDLIST *)v10);
        if ( v14 )
        {
          CoTaskMemFree(*(LPVOID *)v10);
          *(_QWORD *)v10 = v14;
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
