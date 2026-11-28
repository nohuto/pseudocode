/*
 * XREFs of SHCreateIDListWithFilters @ 0x180502738
 * Callers:
 *     SHAppendFiltersToIDList @ 0x1805023B8 (SHAppendFiltersToIDList.c)
 *     SHReplaceFilterInIDList @ 0x180502AA8 (SHReplaceFilterInIDList.c)
 *     SHSetFilterToIDList @ 0x180502DB0 (SHSetFilterToIDList.c)
 * Callees:
 *     ILCloneFirst @ 0x1800C5140 (ILCloneFirst.c)
 *     IUnknown_SaveToStream @ 0x1800DD360 (IUnknown_SaveToStream.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ILAppendHiddenID @ 0x1804F9A34 (ILAppendHiddenID.c)
 *     ILExpungeRemovedHiddenIDs @ 0x1804F9D14 (ILExpungeRemovedHiddenIDs.c)
 *     ILRemoveHiddenID @ 0x1804F9D78 (ILRemoveHiddenID.c)
 */

__int64 __fastcall SHCreateIDListWithFilters(
        const ITEMIDLIST *a1,
        __int64 (__fastcall ****a2)(_QWORD, GUID *, __int64 *),
        int a3,
        ITEMIDLIST **a4)
{
  HRESULT HGlobalFromStream; // esi
  const ITEMIDLIST *v7; // rax
  ITEMIDLIST *v8; // r14
  int v9; // ebx
  int v10; // eax
  SIZE_T v11; // rax
  __int16 v12; // bx
  _WORD *v13; // rax
  ITEMIDLIST *v14; // rax
  _DWORD pv[2]; // [rsp+20h] [rbp-10h] BYREF
  HGLOBAL phglobal; // [rsp+28h] [rbp-8h] BYREF
  int v18; // [rsp+70h] [rbp+40h] BYREF
  LPSTREAM ppstm; // [rsp+78h] [rbp+48h] BYREF

  v18 = a3;
  *a4 = 0LL;
  HGlobalFromStream = -2147024882;
  v7 = ILCloneFirst(a1);
  v8 = (ITEMIDLIST *)v7;
  if ( v7 )
  {
    if ( (unsigned int)ILRemoveHiddenID(v7, -1091633136) )
      ILExpungeRemovedHiddenIDs(v8);
    if ( a2 && v18 )
    {
      HGlobalFromStream = CreateStreamOnHGlobal(0LL, 1, &ppstm);
      if ( HGlobalFromStream >= 0 )
      {
        pv[0] = 0;
        pv[1] = -1091633136;
        HGlobalFromStream = IStream_Write(ppstm, pv, 8u);
        if ( HGlobalFromStream >= 0 )
        {
          HGlobalFromStream = IStream_Write(ppstm, &v18, 4u);
          if ( HGlobalFromStream >= 0 )
          {
            v9 = 0;
            do
            {
              if ( v9 >= v18 )
                break;
              v10 = IUnknown_SaveToStream((__int64)ppstm, 0, *a2);
              ++v9;
              ++a2;
              HGlobalFromStream = v10;
            }
            while ( v10 >= 0 );
            if ( HGlobalFromStream >= 0 )
            {
              HGlobalFromStream = GetHGlobalFromStream(ppstm, &phglobal);
              if ( HGlobalFromStream >= 0 )
              {
                HGlobalFromStream = -2147467259;
                v11 = GlobalSize(phglobal);
                v12 = v11;
                if ( v11 - 1 <= 0xFFFD )
                {
                  v13 = GlobalLock(phglobal);
                  if ( v13 )
                  {
                    *v13 = v12;
                    v14 = (ITEMIDLIST *)ILAppendHiddenID(v8, v13);
                    v8 = v14;
                    if ( v14 )
                    {
                      HGlobalFromStream = 0;
                      *a4 = v14;
                      v8 = 0LL;
                    }
                    GlobalUnlock(phglobal);
                  }
                }
              }
            }
          }
        }
        ((void (__fastcall *)(LPSTREAM))ppstm->lpVtbl->Release)(ppstm);
      }
    }
    else
    {
      *a4 = v8;
      HGlobalFromStream = 0;
      v8 = 0LL;
    }
    CoTaskMemFree(v8);
  }
  return (unsigned int)HGlobalFromStream;
}
