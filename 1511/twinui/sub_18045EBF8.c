/*
 * XREFs of sub_18045EBF8 @ 0x18045EBF8
 * Callers:
 *     sub_18045A960 @ 0x18045A960 (sub_18045A960.c)
 * Callees:
 *     sub_18004C034 @ 0x18004C034 (sub_18004C034.c)
 *     sub_1800566C0 @ 0x1800566C0 (sub_1800566C0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     floorf @ 0x18015A7E6 (floorf.c)
 *     sub_1801F49F0 @ 0x1801F49F0 (sub_1801F49F0.c)
 *     sub_1802D53E8 @ 0x1802D53E8 (sub_1802D53E8.c)
 *     sub_1802D5474 @ 0x1802D5474 (sub_1802D5474.c)
 *     sub_1802D5634 @ 0x1802D5634 (sub_1802D5634.c)
 *     sub_1802D5774 @ 0x1802D5774 (sub_1802D5774.c)
 *     sub_1802D57B0 @ 0x1802D57B0 (sub_1802D57B0.c)
 *     sub_18034A238 @ 0x18034A238 (sub_18034A238.c)
 */

// Hidden C++ exception states: #wind=1
int __fastcall sub_18045EBF8(__int64 a1)
{
  int result; // eax
  struct __ExceptionPtr *v3; // rdi
  __int64 v4; // rdx
  __int64 v5; // rcx
  unsigned int v6; // r15d
  int v7; // eax
  int v8; // eax
  unsigned int v9; // r14d
  _DWORD *v10; // rsi
  __int64 v11; // rbx
  struct __ExceptionPtr *v12; // [rsp+70h] [rbp+40h] BYREF
  __int64 v13; // [rsp+78h] [rbp+48h] BYREF
  __int64 v14; // [rsp+80h] [rbp+50h] BYREF
  _DWORD *v15; // [rsp+88h] [rbp+58h] BYREF

  result = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(**(_QWORD **)(a1 + 736) + 104LL))(*(_QWORD *)(a1 + 736), &v13);
  if ( result >= 0 )
  {
    result = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(**(_QWORD **)(a1 + 736) + 112LL))(
               *(_QWORD *)(a1 + 736),
               &v14);
    if ( result >= 0 )
    {
      result = sub_1802D53E8(0, 1, &v12);
      if ( result >= 0 )
      {
        v3 = v12;
        if ( (int)sub_1802D5634((__int64)v12, *(_DWORD *)v12 & 0xFFFFFFF, v13) >= 0
          && (int)sub_1802D5634((__int64)v3, *(_DWORD *)v3 & 0xFFFFFFF, v14) >= 0
          && (int)sub_1802D5474(0, v4, &v15) >= 0 )
        {
          v6 = *(_DWORD *)v3 & 0xFFFFFFF;
          v7 = sub_18004C034(v5, 0);
          LODWORD(v12) = (int)floorf((float)((float)((float)v7 / 100.0) * 20.0) + 0.5);
          HIDWORD(v12) = 0;
          v8 = 0;
          v9 = 0;
          v10 = v15;
          v11 = (unsigned int)v12;
          do
          {
            if ( v9 >= v6 )
              break;
            v8 = sub_18034A238(v10, *v10 & 0xFFFFFFF, &v12);
            if ( v8 >= 0 )
              *(_QWORD *)v12 = v11;
            ++v9;
          }
          while ( v8 >= 0 );
          if ( v8 >= 0 )
          {
            v12 = 0LL;
            sub_1802D57B0(&v12, (__int64)v3, (__int64)v10, 0LL);
            sub_1801F49F0(&v12);
          }
          sub_1802D5774((__int64)v10);
          sub_1800566C0(v10);
        }
        sub_1802D5774((__int64)v3);
        return sub_1800566C0(v3);
      }
    }
  }
  return result;
}
