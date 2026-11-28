/*
 * XREFs of sub_180318164 @ 0x180318164
 * Callers:
 *     sub_18030D4F0 @ 0x18030D4F0 (sub_18030D4F0.c)
 *     sub_18030D980 @ 0x18030D980 (sub_18030D980.c)
 *     sub_18030DC90 @ 0x18030DC90 (sub_18030DC90.c)
 *     sub_18030DF30 @ 0x18030DF30 (sub_18030DF30.c)
 *     sub_18030DFA0 @ 0x18030DFA0 (sub_18030DFA0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802EE768 @ 0x1802EE768 (sub_1802EE768.c)
 *     sub_18030546C @ 0x18030546C (sub_18030546C.c)
 *     sub_18033F004 @ 0x18033F004 (sub_18033F004.c)
 */

__int64 __fastcall sub_180318164(__int64 a1, unsigned int a2, __int64 a3)
{
  int v3; // ebx
  __int64 v7; // rsi
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  unsigned int v12; // [rsp+78h] [rbp+10h] BYREF
  __int64 v13; // [rsp+88h] [rbp+20h] BYREF

  v12 = a2;
  v3 = 0;
  if ( a2 == -1 )
  {
    *(_DWORD *)a3 = 0;
  }
  else if ( sub_18030546C(a1) )
  {
    v7 = *(_QWORD *)(a1 + 272);
    CoTaskMemFree(*(LPVOID *)(a3 + 8));
    v3 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v7 + 32LL))(v7, a2, a3 + 8);
    if ( v3 >= 0 )
    {
      v8 = sub_18030546C(a1);
      if ( (int)sub_1802EE768(v8 + 216, (__int64)&v12, &v13) >= 0 && (v9 = v13) != 0 )
      {
        *(_DWORD *)a3 = 1;
        *(_QWORD *)(a3 + 16) = v9;
      }
      else
      {
        *(_DWORD *)a3 = 2;
        if ( (*(int (__fastcall **)(_QWORD, _QWORD, __int64, __int64, __int64, _QWORD))(**(_QWORD **)(a1 + 240) + 128LL))(
               *(_QWORD *)(a1 + 240),
               a2,
               a3 + 24,
               a3 + 32,
               a3 + 48,
               0LL) < 0 )
        {
          *(_DWORD *)a3 = 0;
          return 0;
        }
        else
        {
          v10 = sub_18030546C(a1);
          return (unsigned int)sub_18033F004(v10, a3 + 48);
        }
      }
    }
  }
  return (unsigned int)v3;
}
