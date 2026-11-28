/*
 * XREFs of ?s_CreateItemID@?$CItemIDFactory@UAPPITEM@@$0FDFAFAEB@@@SAJPEFBUAPPITEM@@PEAUIPropertyStore@@PEAPEAU_ITEMID_CHILD@@PEAUIMalloc@@@Z @ 0x180171AEC
 * Callers:
 *     ?ParseDisplayName@CAppsFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x1800823E0 (-ParseDisplayName@CAppsFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIV.c)
 *     ?Next@CAppsFolderEnumIDList@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z @ 0x1803E9F80 (-Next@CAppsFolderEnumIDList@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z.c)
 *     ?_CreateSimpleItemID@CAppsFolder@@AEAAJPEBG0PEAPEAU_ITEMID_CHILD@@@Z @ 0x1803EA70C (-_CreateSimpleItemID@CAppsFolder@@AEAAJPEBG0PEAPEAU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     memcpy_0 @ 0x1801CDF00 (memcpy_0.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CItemIDFactory<APPITEM,1397772353>::s_CreateItemID(
        _QWORD *a1,
        __int64 (__fastcall ***a2)(_QWORD, GUID *, __int64 *),
        __int64 *a3,
        __int64 a4)
{
  int v4; // eax
  int v8; // ebx
  __int64 v9; // rsi
  __int16 v10; // di
  void *v11; // rax
  __int64 v12; // rbx
  __int64 v14; // [rsp+20h] [rbp-10h] BYREF
  size_t Size; // [rsp+68h] [rbp+38h] BYREF
  void *Src; // [rsp+70h] [rbp+40h] BYREF

  *a3 = 0LL;
  v4 = 0;
  Src = 0LL;
  LODWORD(Size) = 0;
  if ( !a2 )
  {
LABEL_5:
    v9 = (unsigned int)(v4 + 16) + 2LL;
    if ( a4 )
    {
      v12 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a4 + 24LL))(a4, (unsigned int)(v4 + 16) + 2LL);
    }
    else
    {
      v10 = v4 + 26;
      if ( (unsigned __int64)(unsigned int)(v4 + 16) + 10 > 0x10001 )
        goto LABEL_17;
      v11 = CoTaskMemAlloc((unsigned int)(v4 + 16) + 10LL);
      v12 = (__int64)v11;
      if ( !v11 )
        goto LABEL_17;
      memset_0(v11, 0, v9 + 8);
      *(_WORD *)(v12 + 4) = v9;
      *(_WORD *)v12 = v10 - 2;
    }
    if ( v12 )
    {
      *(_DWORD *)(v12 + 6) = 1397772353;
      *(_WORD *)(v12 + 10) = Size;
      *(_WORD *)(v12 + 12) = 8;
      if ( a1 )
        *(_QWORD *)(v12 + 14) = *a1;
      if ( Src )
        memcpy_0((void *)(v12 + 22), Src, (unsigned int)Size);
      *a3 = v12;
      v8 = 0;
      goto LABEL_15;
    }
LABEL_17:
    v8 = -2147024882;
LABEL_15:
    CoTaskMemFree(Src);
    return (unsigned int)v8;
  }
  v8 = (**a2)(a2, &GUID_e318ad57_0aa0_450f_aca5_6fab7103d917, &v14);
  if ( v8 >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(__int64, void **, size_t *))(*(_QWORD *)v14 + 40LL))(v14, &Src, &Size);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    if ( v8 >= 0 )
    {
      v4 = Size;
      goto LABEL_5;
    }
  }
  return (unsigned int)v8;
}
