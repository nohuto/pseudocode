/*
 * XREFs of ?GetKnownObjectFromStream@CPropVariant@@QEAAJPEBQEBU_GUID@@IAEBU2@PEAPEAX@Z @ 0x18038D988
 * Callers:
 *     ??$GetKnownObjectFromStream@PEBG@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEBQEBU_GUID@@IAEBU1@PEAPEAX@Z @ 0x18038C858 (--$GetKnownObjectFromStream@PEBG@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEB.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?GetObjectW@CPropVariant@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x18038DB28 (-GetObjectW@CPropVariant@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_IsExpectedCLSID@CPropVariant@@AEAA_NPEBQEBU_GUID@@IAEBU2@@Z @ 0x18038F804 (-_IsExpectedCLSID@CPropVariant@@AEAA_NPEBQEBU_GUID@@IAEBU2@@Z.c)
 */

__int64 __fastcall CPropVariant::GetKnownObjectFromStream(
        CPropVariant *this,
        const struct _GUID *const *a2,
        __int64 a3,
        const struct _GUID *a4,
        void **a5)
{
  HRESULT ObjectW; // ebx
  CPropVariant *v8; // rcx
  unsigned int v9; // r8d
  __int64 v11; // [rsp+30h] [rbp-40h] BYREF
  void *v12; // [rsp+38h] [rbp-38h] BYREF
  LPVOID ppv; // [rsp+40h] [rbp-30h] BYREF
  int v14; // [rsp+48h] [rbp-28h] BYREF
  IID rclsid; // [rsp+50h] [rbp-20h] BYREF

  *a5 = 0LL;
  ObjectW = CPropVariant::GetObjectW(this, &GUID_0000000c_0000_0000_c000_000000000046, &v12);
  if ( ObjectW >= 0 )
  {
    ObjectW = (*(__int64 (__fastcall **)(void *, IID *, __int64, int *))(*(_QWORD *)v12 + 24LL))(
                v12,
                &rclsid,
                16LL,
                &v14);
    if ( ObjectW >= 0 )
    {
      if ( v14 != 16 )
        ObjectW = -2147467259;
      if ( ObjectW >= 0 )
      {
        if ( CPropVariant::_IsExpectedCLSID(v8, a2, v9, &rclsid) )
        {
          ObjectW = CoCreateInstance(&rclsid, 0LL, 0x415u, a4, &ppv);
          if ( ObjectW >= 0 )
          {
            ObjectW = (**(__int64 (__fastcall ***)(LPVOID, GUID *, __int64 *))ppv)(
                        ppv,
                        &GUID_00000109_0000_0000_c000_000000000046,
                        &v11);
            if ( ObjectW >= 0 )
            {
              ObjectW = (*(__int64 (__fastcall **)(__int64, void *))(*(_QWORD *)v11 + 40LL))(v11, v12);
              if ( ObjectW >= 0 )
                ObjectW = (**(__int64 (__fastcall ***)(__int64, const struct _GUID *, void **))v11)(v11, a4, a5);
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
            }
            (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
          }
        }
        else
        {
          ObjectW = -2147024809;
        }
      }
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v12 + 16LL))(v12);
  }
  return (unsigned int)ObjectW;
}
