/*
 * XREFs of sub_1802696A0 @ 0x1802696A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800AD4D8 @ 0x1800AD4D8 (sub_1800AD4D8.c)
 *     sub_18010C694 @ 0x18010C694 (sub_18010C694.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802696A0(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 *v3; // rdi
  __int64 v7; // rbx
  int ActivationFactory; // ebx
  volatile signed __int64 *v10; // [rsp+30h] [rbp-58h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+38h] [rbp-50h] BYREF
  __int64 v12; // [rsp+50h] [rbp-38h]

  LODWORD(v10) = 0;
  v3 = (__int64 *)(a1 + 16);
  *a3 = 0LL;
  if ( *(_QWORD *)(a1 + 16)
    || (v12 = 0LL,
        sub_1800AD4D8(&hstringHeader, L"Windows.Internal.Storage.ObservableObjectFactory", 0x31u, 0x30u),
        v7 = v12,
        sub_180008184(v3),
        ActivationFactory = RoGetActivationFactory(v7, &unk_180620ED8, v3),
        ActivationFactory >= 0) )
  {
    v10 = 0LL;
    sub_18010C694(&v10);
    ActivationFactory = (*(__int64 (__fastcall **)(__int64, __int64, volatile signed __int64 **))(*(_QWORD *)(a1 + 8)
                                                                                                + 48LL))(
                          a1 + 8,
                          a2,
                          &v10);
    if ( ActivationFactory >= 0 )
      ActivationFactory = (*(__int64 (__fastcall **)(__int64, __int64, volatile signed __int64 *, __int64, _DWORD, _QWORD *))(*(_QWORD *)*v3 + 48LL))(
                            *v3,
                            a2,
                            v10,
                            a1 + 8,
                            0,
                            a3);
    sub_18010C694(&v10);
  }
  return (unsigned int)ActivationFactory;
}
