/*
 * XREFs of sub_1802654C8 @ 0x1802654C8
 * Callers:
 *     sub_1802649B0 @ 0x1802649B0 (sub_1802649B0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18025FA24 @ 0x18025FA24 (sub_18025FA24.c)
 *     sub_1802651D4 @ 0x1802651D4 (sub_1802651D4.c)
 */

__int64 __fastcall sub_1802654C8(__int64 a1, __int64 a2, __int64 a3)
{
  int v6; // ebx
  __int64 (__fastcall ***v7)(_QWORD, void *, __int64 *); // rcx
  __int64 (__fastcall ***v8)(_QWORD, void *, __int64 *); // rdi
  __int64 (__fastcall ***v10)(_QWORD, void *, __int64 *); // [rsp+40h] [rbp+8h] BYREF

  sub_180008184((__int64 *)(a1 + 64));
  v6 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 64LL))(a2, a1 + 64);
  if ( v6 >= 0 )
  {
    v10 = 0LL;
    sub_180008184((__int64 *)&v10);
    v6 = (**(__int64 (__fastcall ***)(__int64, const IID *, _QWORD))a2)(a2, &stru_18061F3D8, &v10);
    if ( v6 >= 0 )
    {
      v6 = sub_1802651D4(a1, v10);
      if ( v6 >= 0 )
      {
        WindowsDeleteString(*(HSTRING *)(a1 + 40));
        v7 = v10;
        *(_QWORD *)(a1 + 40) = 0LL;
        v6 = sub_18025FA24(v7, (_QWORD *)(a1 + 40));
        if ( v6 >= 0 && !WindowsIsStringEmpty(*(HSTRING *)(a1 + 40)) )
        {
          v8 = v10;
          WindowsDeleteString(*(HSTRING *)(a1 + 32));
          *(_QWORD *)(a1 + 32) = 0LL;
          v6 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, void *, __int64 *), __int64))(*v8)[6])(
                 v8,
                 a1 + 32);
          if ( v6 >= 0 )
          {
            if ( a3 )
            {
              sub_180008184((__int64 *)(a1 + 72));
              v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)a3 + 48LL))(
                     a3,
                     *(_QWORD *)(a1 + 32),
                     a1 + 72);
            }
          }
        }
      }
    }
    sub_180008184((__int64 *)&v10);
  }
  return (unsigned int)v6;
}
