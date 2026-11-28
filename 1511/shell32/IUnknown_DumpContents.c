/*
 * XREFs of IUnknown_DumpContents @ 0x18050C99C
 * Callers:
 *     ?DumpContents@CThumbnailLookupTable@@UEAAJHPEAUIDebugOutput@@PEA_K@Z @ 0x18029CFB0 (-DumpContents@CThumbnailLookupTable@@UEAAJHPEAUIDebugOutput@@PEA_K@Z.c)
 *     ?DumpContents@CDefView@@UEAAJHPEAUIDebugOutput@@PEA_K@Z @ 0x1802AA0F0 (-DumpContents@CDefView@@UEAAJHPEAUIDebugOutput@@PEA_K@Z.c)
 *     ?DumpContents@CItemStore@@UEAAJHPEAUIDebugOutput@@PEA_K@Z @ 0x1802FA310 (-DumpContents@CItemStore@@UEAAJHPEAUIDebugOutput@@PEA_K@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     CDebugOutput_CreateInstance @ 0x18050C888 (CDebugOutput_CreateInstance.c)
 */

__int64 __fastcall IUnknown_DumpContents(
        __int64 (__fastcall ***a1)(_QWORD, GUID *, __int64 *),
        unsigned int a2,
        __int64 (__fastcall ***a3)(_QWORD, GUID *, void **),
        _QWORD *a4)
{
  int v7; // esi
  __int64 v8; // rcx
  int v9; // eax
  _QWORD v11[7]; // [rsp+20h] [rbp-38h] BYREF
  void *v12; // [rsp+60h] [rbp+8h] BYREF
  __int64 v13; // [rsp+78h] [rbp+20h] BYREF

  if ( a4 )
    *a4 = 0LL;
  v7 = 0;
  if ( a1 )
  {
    v7 = (**a1)(a1, &GUID_0b545538_d4df_41c3_92ca_fe12b62a3c3d, &v13);
    if ( v7 >= 0 )
    {
      if ( a3 )
        v9 = (**a3)(a3, &GUID_f7d6fbcf_779d_4963_9c4e_df502292d652, &v12);
      else
        v9 = CDebugOutput_CreateInstance(v8, &v12);
      v7 = v9;
      if ( v9 >= 0 )
      {
        v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, _QWORD *))(*(_QWORD *)v13 + 24LL))(v13, a2, v12, v11);
        if ( v7 >= 0 && a4 )
          *a4 = v11[0];
        (*(void (__fastcall **)(void *))(*(_QWORD *)v12 + 16LL))(v12);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    }
  }
  return (unsigned int)v7;
}
