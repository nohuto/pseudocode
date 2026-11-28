/*
 * XREFs of sub_1800C3770 @ 0x1800C3770
 * Callers:
 *     sub_1800C324C @ 0x1800C324C (sub_1800C324C.c)
 * Callees:
 *     sub_1800BC75C @ 0x1800BC75C (sub_1800BC75C.c)
 *     sub_1800C3854 @ 0x1800C3854 (sub_1800C3854.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E4110 @ 0x1801E4110 (sub_1801E4110.c)
 */

__int64 __fastcall sub_1800C3770(__int64 a1, __int64 a2, _DWORD *a3, volatile signed __int32 **a4)
{
  int v6; // eax
  int v7; // ebp
  volatile signed __int32 *v8; // rbx
  void *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v11; // [rsp+48h] [rbp+10h] BYREF
  volatile signed __int32 *v12; // [rsp+58h] [rbp+20h] BYREF

  *a4 = 0LL;
  v12 = 0LL;
  v11 = a2;
  v6 = sub_1800C3854(&v12, &v11);
  v7 = v6;
  if ( v6 < 0 )
  {
    sub_1800E45D0(retaddr, 116LL, "shell\\twinui\\multitaskingview\\lib\\switchitem.cpp", (unsigned int)v6);
    sub_1801E4110(&v12);
  }
  else
  {
    *a4 = 0LL;
    if ( *a3 || a3[1] || a3[2] != 192 || a3[3] != 1174405120 )
    {
      if ( *a3 == -151727873 && a3[1] == 1089469670 && a3[2] == 942098342 && a3[3] == 660355012 )
      {
        v8 = v12;
        v7 = 0;
        *a4 = v12;
      }
      else
      {
        v8 = v12;
        v7 = sub_1800BC75C((__int64)(v12 + 16), a3, a4);
      }
      if ( v7 < 0 )
        sub_1800E45D0(retaddr, 117LL, "shell\\twinui\\multitaskingview\\lib\\switchitem.cpp", (unsigned int)v7);
      else
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)*a4 + 8LL))(*a4);
    }
    else
    {
      v8 = v12;
      *a4 = v12;
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 8LL))(v8);
      v7 = 0;
    }
    if ( v8 )
    {
      if ( _InterlockedExchangeAdd(v8 + 21, 0xFFFFFFFF) == 1 )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)v12 + 32LL))(v12, 1LL);
        if ( qword_18075FC18 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
      }
    }
  }
  if ( v7 < 0 )
    sub_1800E45D0(retaddr, 16LL, "shell\\twinui\\multitaskingview\\lib\\switchitemfactory.cpp", (unsigned int)v7);
  return (unsigned int)v7;
}
