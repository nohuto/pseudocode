/*
 * XREFs of ?SHCreateGangedSysImageList@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18027858C
 * Callers:
 *     SHDefExtractIconW @ 0x1800C6FA0 (SHDefExtractIconW.c)
 * Callees:
 *     ImageList_CoCreateInstance @ 0x1800BE59C (ImageList_CoCreateInstance.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall SHCreateGangedSysImageList(const struct _GUID *a1, void **a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  HRESULT v6; // esi
  __int64 v7; // r8
  __int64 v8; // rbp
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // rsi
  __int64 v13; // rbx
  _DWORD *v14; // rax
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  int v18; // edi
  __int64 v19; // rbx
  void *ppv; // [rsp+30h] [rbp-68h] BYREF
  __int64 v22; // [rsp+38h] [rbp-60h] BYREF
  _QWORD v23[5]; // [rsp+40h] [rbp-58h] BYREF

  *a2 = 0LL;
  v6 = ImageList_CoCreateInstance(&CLSID_GangImageList, 0LL, &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1, &ppv);
  if ( v6 >= 0 )
  {
    v8 = Global_WindowsStorage_Untyped_rgshil(v5, v4, v7);
    v12 = Global_WindowsStorage_Untyped_rgshil(v10, v9, v11);
    v13 = *(_QWORD *)ppv;
    v14 = (_DWORD *)Global_WindowsStorage_ccIcon();
    v6 = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD, _QWORD, _DWORD, int))(v13 + 328))(
           ppv,
           *(unsigned int *)(v12 + 40),
           *(unsigned int *)(v8 + 44),
           *v14 | 0x20001u,
           0,
           32);
    if ( v6 >= 0 )
    {
      v6 = (**(__int64 (__fastcall ***)(void *, GUID *, __int64 *))ppv)(
             ppv,
             &GUID_5a849419_bda3_4a7a_8e89_115f51917094,
             &v22);
      if ( v6 >= 0 )
      {
        v18 = 0;
        v19 = 0LL;
        do
        {
          ++v18;
          v16 = *(_QWORD *)(v19 * 8 + Global_WindowsStorage_Untyped_rgshil(v16, v15, v17));
          v23[v19++] = v16;
        }
        while ( (unsigned __int64)v18 < 5 );
        v6 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD *))(*(_QWORD *)v22 + 24LL))(v22, 5LL, v23);
        if ( v6 >= 0 )
          v6 = (**(__int64 (__fastcall ***)(__int64, const struct _GUID *, void **))v22)(v22, a1, a2);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
      }
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v6;
}
