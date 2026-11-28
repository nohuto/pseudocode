/*
 * XREFs of ?GetIdentityProviderForConnectedUser@@YAJAEBU_GUID@@0PEAPEAX@Z @ 0x18027EEBC
 * Callers:
 *     ?Invoke@CChangeMoreUserSettings@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x180209800 (-Invoke@CChangeMoreUserSettings@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     CoCreateInstance_0 @ 0x180019C32 (CoCreateInstance_0.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GetIdentityProviderForConnectedUser(const struct _GUID *a1, const struct _GUID *a2, void **a3)
{
  HRESULT v5; // ebx
  unsigned int v6; // edi
  __int64 v7; // rax
  __int64 (__fastcall ***v8)(_QWORD, GUID *, void **); // rcx
  unsigned int v10; // [rsp+30h] [rbp-30h] BYREF
  __int64 (__fastcall ***v11)(_QWORD, GUID *, void **); // [rsp+38h] [rbp-28h] BYREF
  LPVOID ppv; // [rsp+40h] [rbp-20h] BYREF
  _QWORD v13[2]; // [rsp+48h] [rbp-18h] BYREF

  *a3 = 0LL;
  v5 = CoCreateInstance_0(
         &GUID_30d49246_d217_465f_b00b_ac9ddd652eb7,
         0LL,
         1u,
         &GUID_df586fa5_6f35_44f1_b209_b38e169772eb,
         &ppv);
  if ( v5 >= 0 )
  {
    v6 = 0;
    v5 = (*(__int64 (__fastcall **)(LPVOID, unsigned int *))(*(_QWORD *)ppv + 24LL))(ppv, &v10);
    if ( v10 )
    {
      while ( 1 )
      {
        if ( v5 < 0 || *a3 )
          goto LABEL_15;
        v11 = 0LL;
        v5 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, _QWORD *, __int64 (__fastcall ****)(_QWORD, GUID *, void **)))(*(_QWORD *)ppv + 32LL))(
               ppv,
               v6,
               v13,
               &v11);
        if ( v5 < 0 )
          goto LABEL_11;
        v7 = v13[0] - *(_QWORD *)&a1->Data1;
        if ( v13[0] == *(_QWORD *)&a1->Data1 )
          v7 = v13[1] - *(_QWORD *)a1->Data4;
        if ( v7 )
          goto LABEL_11;
        v8 = v11;
        if ( v11 )
          break;
LABEL_12:
        v11 = 0LL;
        if ( v8 )
          ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, void **)))(*v8)[2])(v8);
        if ( ++v6 >= v10 )
          goto LABEL_15;
      }
      v5 = (**v11)(v11, &GUID_0d1b9e0c_e8ba_4f55_a81b_bce934b948f5, a3);
LABEL_11:
      v8 = v11;
      goto LABEL_12;
    }
LABEL_15:
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    if ( v5 >= 0 && !*a3 )
      return (unsigned int)-2147467259;
  }
  return (unsigned int)v5;
}
