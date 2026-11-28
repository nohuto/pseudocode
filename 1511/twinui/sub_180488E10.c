/*
 * XREFs of sub_180488E10 @ 0x180488E10
 * Callers:
 *     <none>
 * Callees:
 *     sub_18004C034 @ 0x18004C034 (sub_18004C034.c)
 *     sub_1800566C0 @ 0x1800566C0 (sub_1800566C0.c)
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     sub_1801489A4 @ 0x1801489A4 (sub_1801489A4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     floorf @ 0x18015A7E6 (floorf.c)
 *     sub_1801F49F0 @ 0x1801F49F0 (sub_1801F49F0.c)
 *     sub_1802D53E8 @ 0x1802D53E8 (sub_1802D53E8.c)
 *     sub_1802D5634 @ 0x1802D5634 (sub_1802D5634.c)
 *     sub_1802D5774 @ 0x1802D5774 (sub_1802D5774.c)
 *     sub_180468508 @ 0x180468508 (sub_180468508.c)
 *     GsDriverEntry_0 @ 0x1804719EC (GsDriverEntry_0.c)
 *     sub_180489CEC @ 0x180489CEC (sub_180489CEC.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180488E10(_QWORD *a1)
{
  int v2; // edi
  struct __ExceptionPtr *v3; // r15
  struct __ExceptionPtr *v4; // r12
  __int64 v5; // rcx
  int v6; // eax
  struct __ExceptionPtr *v7; // r14
  int v8; // ebx
  struct __ExceptionPtr *v10; // [rsp+90h] [rbp+40h] BYREF
  struct __ExceptionPtr *v11; // [rsp+98h] [rbp+48h] BYREF
  __int64 v12; // [rsp+A0h] [rbp+50h] BYREF

  if ( a1[17] && a1[19] && a1[21] )
  {
    if ( (int)sub_1802D53E8(0, 1, &v10) < 0 )
      goto LABEL_17;
    v2 = sub_1802D53E8(0, 1, &v11);
    v3 = v10;
    if ( v2 >= 0 )
    {
      v2 = sub_1802D5634((__int64)v10, *(_DWORD *)v10 & 0xFFFFFFF, a1[19]);
      v4 = v11;
      if ( v2 >= 0 )
      {
        v2 = sub_1802D5634((__int64)v11, *(_DWORD *)v11 & 0xFFFFFFF, a1[21]);
        if ( v2 >= 0 )
        {
          v12 = 0LL;
          v6 = sub_18004C034(v5, 0);
          LODWORD(v11) = (int)floorf((float)((float)((float)v6 / 100.0) * 20.0) + 0.5);
          HIDWORD(v11) = 0;
          v2 = sub_180489CEC((unsigned int)&v12, (_DWORD)v3, (_DWORD)v4, a1[17], (unsigned int)v11, -1, (__int64)&v10);
          if ( v2 >= 0 )
          {
            sub_180468508(&v11, (int *)&v10);
            v7 = v11;
            v2 = v11
               ? (*(__int64 (__fastcall **)(_QWORD, struct __ExceptionPtr *))(*(_QWORD *)a1[19] + 176LL))(a1[19], v11)
               : -2147024882;
            if ( v7 )
            {
              v11 = 0LL;
              (*(void (__fastcall **)(struct __ExceptionPtr *))(*(_QWORD *)v7 + 16LL))(v7);
            }
          }
          sub_1801F49F0(&v12);
        }
      }
      sub_1802D5774((__int64)v4);
      sub_1800566C0(v4);
    }
    sub_1802D5774((__int64)v3);
    sub_1800566C0(v3);
    if ( v2 < 0 )
LABEL_17:
      DirectUI::Element::Destroy((DirectUI::Element *)a1[19], 1);
  }
  v8 = GsDriverEntry_0((__int64)(a1 + 18), (DirectUI::Element *)a1[21]);
  if ( v8 >= 0 )
    sub_1801489A4((__int64)(a1 + 20));
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_180659B20);
  return (unsigned int)v8;
}
