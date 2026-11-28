/*
 * XREFs of ?_PushBatchToView@CEnumTask@@AEAAXPEAUIShellFolder2@@PEAV?$CDSA@UtagITEMKEY@@@@1PEAUIItemStore@@@Z @ 0x1803DC854
 * Callers:
 *     ?InternalResumeRT@CEnumTask@@UEAAJXZ @ 0x1803D90C0 (-InternalResumeRT@CEnumTask@@UEAAJXZ.c)
 *     ?_IncrEnumFolder@CEnumTask@@AEAAJPEAUIShellFolder2@@H@Z @ 0x1803DBDA0 (-_IncrEnumFolder@CEnumTask@@AEAAJPEAUIShellFolder2@@H@Z.c)
 *     ?_IncrFillEnumToView@CEnumTask@@AEAAXPEAUIShellFolder2@@PEAV?$CDSA@UtagITEMKEY@@@@1H@Z @ 0x1803DC1BC (-_IncrFillEnumToView@CEnumTask@@AEAAXPEAUIShellFolder2@@PEAV-$CDSA@UtagITEMKEY@@@@1H@Z.c)
 * Callees:
 *     ?Destroy@?$CDSA_Base@U_tagpropertykey@@@@QEAAHXZ @ 0x18002CF78 (-Destroy@-$CDSA_Base@U_tagpropertykey@@@@QEAAHXZ.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?CreateItemKeyArray@@YAJPEAV?$CDSA@UtagITEMKEY@@@@W4IKA_INIT_TYPES@@PEAPEAUIItemKeyArray@@@Z @ 0x18024C9C8 (-CreateItemKeyArray@@YAJPEAV-$CDSA@UtagITEMKEY@@@@W4IKA_INIT_TYPES@@PEAPEAUIItemKeyArray@@@Z.c)
 *     ?CreateChangeRecordArray@@YAJPEAUIItemStore@@PEAV?$CDSA@UtagITEM_CHANGE_RECORD@@@@AEBU_GUID@@PEAPEAX@Z @ 0x1803D8250 (-CreateChangeRecordArray@@YAJPEAUIItemStore@@PEAV-$CDSA@UtagITEM_CHANGE_RECORD@@@@AEBU_GUID@@PEA.c)
 */

BOOL __fastcall CEnumTask::_PushBatchToView(__int64 a1, __int64 a2, HDSA *a3, HDSA *a4, __int64 a5)
{
  void *v10; // [rsp+50h] [rbp-48h] BYREF
  void *v11; // [rsp+58h] [rbp-40h] BYREF
  void *v12; // [rsp+60h] [rbp-38h] BYREF

  if ( (int)CreateChangeRecordArray(a5, (__int64 *)(a1 + 176), (__int64)a3, &v12) >= 0 )
  {
    if ( (int)CreateItemKeyArray(a3, 1, &v11) >= 0 )
    {
      if ( (int)CreateItemKeyArray(a4, 1, &v10) >= 0 )
      {
        (*(void (__fastcall **)(_QWORD, __int64, void *, void *, void *, _QWORD, _DWORD, __int64))(**(_QWORD **)(a1 + 224)
                                                                                                 + 32LL))(
          *(_QWORD *)(a1 + 224),
          a2,
          v11,
          v10,
          v12,
          0LL,
          0,
          a1 + 184);
        (*(void (__fastcall **)(void *))(*(_QWORD *)v10 + 16LL))(v10);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)v11 + 16LL))(v11);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v12 + 16LL))(v12);
  }
  return CDSA_Base<_tagpropertykey>::Destroy((struct _DSA **)(a1 + 176));
}
