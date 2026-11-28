/*
 * XREFs of sub_1804CEBA0 @ 0x1804CEBA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800D330C @ 0x1800D330C (sub_1800D330C.c)
 *     sub_1800D466C @ 0x1800D466C (sub_1800D466C.c)
 *     sub_180133920 @ 0x180133920 (sub_180133920.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804393B4 @ 0x1804393B4 (sub_1804393B4.c)
 *     sub_1804C858C @ 0x1804C858C (sub_1804C858C.c)
 *     sub_1804C85E4 @ 0x1804C85E4 (sub_1804C85E4.c)
 */

__int64 __fastcall sub_1804CEBA0(RTL_SRWLOCK *a1, _QWORD *a2)
{
  IAgileReference **v4; // r14
  HSTRING v5; // rbx
  int ActivationFactory; // edi
  __int64 v7; // rsi
  __int64 v8; // rbx
  IAgileReference *v9; // rdi
  IUnknown *v10; // rsi
  IAgileReference *v11; // rsi
  __int64 v13; // [rsp+20h] [rbp-60h] BYREF
  __int64 v14; // [rsp+28h] [rbp-58h] BYREF
  __int64 v15; // [rsp+30h] [rbp-50h] BYREF
  IAgileReference *ppAgileReference; // [rsp+38h] [rbp-48h] BYREF
  IUnknown *pUnk; // [rsp+40h] [rbp-40h] BYREF
  __int64 v18; // [rsp+48h] [rbp-38h] BYREF
  RTL_SRWLOCK *v19; // [rsp+50h] [rbp-30h] BYREF
  HSTRING string; // [rsp+58h] [rbp-28h] BYREF

  *a2 = 0LL;
  sub_1800D466C(a1 + 5, &v19);
  v4 = (IAgileReference **)&a1[11];
  if ( a1[11].Ptr )
    goto LABEL_21;
  v13 = 0LL;
  v5 = *sub_1804393B4(&string, L"Windows.Devices.Enumeration.DeviceInformation");
  sub_180008184(&v13);
  ActivationFactory = RoGetActivationFactory(v5, &unk_180620E88, &v13);
  if ( ActivationFactory >= 0 )
  {
    v14 = 0LL;
    v7 = v13;
    sub_180008184(&v14);
    ActivationFactory = (*(__int64 (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v7 + 48LL))(
                          v7,
                          a1[7].Ptr,
                          &v14);
    if ( ActivationFactory >= 0 )
    {
      v18 = 0LL;
      ActivationFactory = sub_1804C858C(v14, &v18);
      if ( ActivationFactory >= 0 )
      {
        v8 = v18;
        if ( v18 )
        {
          v15 = 0LL;
          sub_180008184(&v15);
          ActivationFactory = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v8 + 104LL))(v8, &v15);
          if ( ActivationFactory >= 0 )
          {
            pUnk = 0LL;
            ActivationFactory = sub_1804C85E4(v15, (__int64 *)&pUnk);
            if ( ActivationFactory >= 0 )
            {
              v9 = *v4;
              v10 = pUnk;
              if ( *v4 )
              {
                *v4 = 0LL;
                ((void (__fastcall *)(IAgileReference *))v9->Release)(v9);
              }
              ActivationFactory = 0;
              if ( v10 )
              {
                ppAgileReference = 0LL;
                ActivationFactory = RoGetAgileReference(AGILEREFERENCE_DEFAULT, &stru_18061F4B0, v10, &ppAgileReference);
                if ( ActivationFactory < 0 )
                {
                  v11 = ppAgileReference;
                }
                else
                {
                  v11 = *v4;
                  *v4 = ppAgileReference;
                }
                if ( v11 )
                {
                  ppAgileReference = 0LL;
                  ((void (__fastcall *)(IAgileReference *))v11->Release)(v11);
                }
              }
            }
            sub_180008184((__int64 *)&pUnk);
          }
          sub_180008184(&v15);
        }
      }
      sub_180008184(&v18);
    }
    sub_180008184(&v14);
  }
  sub_180008184(&v13);
  if ( ActivationFactory >= 0 )
LABEL_21:
    ActivationFactory = sub_1800D330C(&a1[11].Ptr, (__int64)&stru_18061F4B0, a2);
  sub_180133920(&v19);
  return (unsigned int)ActivationFactory;
}
