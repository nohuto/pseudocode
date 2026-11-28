/*
 * XREFs of ?IKA_CreateItemKeyDSA@@YAJPEAUIItemKeyArray@@PEAV?$CDSA@UtagITEMKEY@@@@@Z @ 0x18048CFA0
 * Callers:
 *     ?Initialize@CFilterTask@@QEAAJPEBUFILTER_TASK_INIT_DATA@@@Z @ 0x18048D35C (-Initialize@CFilterTask@@QEAAJPEBUFILTER_TASK_INIT_DATA@@@Z.c)
 *     ?Initialize@CSortTask@@QEAAJPEBUSORT_TASK_INIT_DATA@@@Z @ 0x18048D428 (-Initialize@CSortTask@@QEAAJPEBUSORT_TASK_INIT_DATA@@@Z.c)
 *     ?_MergeEnum@CEnumTask@@AEAAJHPEAUIShellFolder2@@PEAUIItemStoreOwner@@PEAV?$CDSA@UtagITEMKEY@@@@PEAUIItemStore@@@Z @ 0x1804909BC (-_MergeEnum@CEnumTask@@AEAAJHPEAUIShellFolder2@@PEAUIItemStoreOwner@@PEAV-$CDSA@UtagITEMKEY@@@@P.c)
 * Callees:
 *     ?Destroy@?$CDSA_Base@H@@QEAAHXZ @ 0x1800D466C (-Destroy@-$CDSA_Base@H@@QEAAHXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?AppendItem@?$CDSA_Base@UtagITEMKEY@@@@QEAAJPEBUtagITEMKEY@@PEAH@Z @ 0x1802963DC (-AppendItem@-$CDSA_Base@UtagITEMKEY@@@@QEAAJPEBUtagITEMKEY@@PEAH@Z.c)
 *     ?Create@?$CDSA_Base@UtagITEMKEY@@@@QEAAHH@Z @ 0x180296418 (-Create@-$CDSA_Base@UtagITEMKEY@@@@QEAAHH@Z.c)
 */

__int64 __fastcall IKA_CreateItemKeyDSA(__int64 a1, struct _DSA **a2)
{
  int appended; // esi
  int v5; // edi
  struct _DSA *v7; // [rsp+20h] [rbp-38h] BYREF
  __int64 v8; // [rsp+28h] [rbp-30h] BYREF
  _BYTE v9[8]; // [rsp+30h] [rbp-28h] BYREF

  if ( (**(int (__fastcall ***)(__int64, GUID *, __int64 *))a1)(a1, &GUID_72e8f77d_e8c2_446b_9d0d_5fb3d34c00bd, &v8) >= 0 )
  {
    appended = (*(__int64 (__fastcall **)(__int64, struct _DSA **))(*(_QWORD *)v8 + 24LL))(v8, &v7);
    if ( appended >= 0 )
      *a2 = v7;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    if ( appended >= 0 )
      return (unsigned int)appended;
  }
  appended = (*(__int64 (__fastcall **)(__int64, struct _DSA **))(*(_QWORD *)a1 + 24LL))(a1, &v7);
  if ( appended < 0 )
  {
LABEL_15:
    CDSA_Base<int>::Destroy(a2);
    return (unsigned int)appended;
  }
  if ( !CDSA_Base<tagITEMKEY>::Create(a2, (int)v7) )
  {
    appended = -2147024882;
    goto LABEL_15;
  }
  appended = 0;
  v5 = 0;
  do
  {
    if ( v5 >= (int)v7 )
      break;
    appended = (*(__int64 (__fastcall **)(__int64, _QWORD, _BYTE *))(*(_QWORD *)a1 + 32LL))(a1, (unsigned int)v5, v9);
    if ( appended >= 0 )
      appended = CDSA_Base<tagITEMKEY>::AppendItem(a2, v9, 0LL);
    ++v5;
  }
  while ( appended >= 0 );
  if ( appended < 0 )
    goto LABEL_15;
  return (unsigned int)appended;
}
