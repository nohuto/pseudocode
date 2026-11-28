/*
 * XREFs of sub_18010E080 @ 0x18010E080
 * Callers:
 *     sub_18010E070 @ 0x18010E070 (sub_18010E070.c)
 * Callees:
 *     sub_1800A32B0 @ 0x1800A32B0 (sub_1800A32B0.c)
 *     sub_1800A3830 @ 0x1800A3830 (sub_1800A3830.c)
 *     sub_1800B79AC @ 0x1800B79AC (sub_1800B79AC.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     free @ 0x18014AB54 (free.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E60AC @ 0x1801E60AC (sub_1801E60AC.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall sub_18010E080(__int64 a1)
{
  __int64 v2; // r15
  int v3; // edi
  int v4; // eax
  __int64 v5; // rsi
  LPVOID v6; // rsi
  _QWORD **v7; // rcx
  _QWORD *v8; // rax
  int v10; // eax
  int v11; // edx
  _DWORD v12[4]; // [rsp+30h] [rbp-50h] BYREF
  void *Block; // [rsp+40h] [rbp-40h]
  char v14; // [rsp+48h] [rbp-38h]
  _QWORD v15[3]; // [rsp+50h] [rbp-30h] BYREF
  int v16; // [rsp+68h] [rbp-18h]
  void *retaddr; // [rsp+A8h] [rbp+28h]
  __int64 v18; // [rsp+B0h] [rbp+30h] BYREF
  LPVOID v19; // [rsp+B8h] [rbp+38h] BYREF

  v2 = a1 + 40;
  sub_1800A32B0(a1 + 40, v12);
  v3 = *(_DWORD *)(a1 + 16);
  if ( v3 < 0 )
  {
    sub_1800E45D0((int)retaddr, 186, (int)"shell\\twinui\\experiencemanagers\\lib\\utils.cpp", v3);
    goto LABEL_10;
  }
  v19 = 0LL;
  if ( !*(_QWORD *)(a1 + 32)
    || (sub_1800CA7D0((__int64 *)&v19),
        v10 = sub_1800B79AC((__int64 *)(a1 + 32), (const IID *)&xmmword_1805EF670, &v19, 1),
        v3 = v10,
        v10 >= 0) )
  {
    v18 = 0LL;
    v4 = twinapi_appcore_7(*(_QWORD *)a1, &unk_18060B3B8, &unk_18060B3C8, &v18, -2LL);
    v3 = v4;
    if ( v4 < 0 )
    {
      v11 = 196;
    }
    else
    {
      v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, LPVOID))(*(_QWORD *)v18 + 48LL))(
             v18,
             *(_QWORD *)(a1 + 8),
             *(_QWORD *)(a1 + 24),
             v19);
      v3 = v4;
      if ( v4 >= 0 )
      {
        sub_1800A3830(v2, 0);
        v3 = 0;
        goto LABEL_6;
      }
      v11 = 197;
    }
    sub_1800E45D0((int)retaddr, v11, (int)"shell\\twinui\\experiencemanagers\\lib\\utils.cpp", v4);
LABEL_6:
    v5 = v18;
    if ( v18 )
    {
      v18 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
    goto LABEL_8;
  }
  sub_1800E45D0((int)retaddr, 192, (int)"shell\\twinui\\experiencemanagers\\lib\\utils.cpp", v10);
LABEL_8:
  v6 = v19;
  if ( v19 )
  {
    v19 = 0LL;
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v6 + 16LL))(v6);
  }
LABEL_10:
  if ( v16 )
  {
    if ( v16 != GetCurrentThreadId() )
      sub_1801E60AC(retaddr, 1913LL, "internal\\sdk\\inc\\wil\\Result.h", 2147943068LL);
    v16 = 0;
    v7 = (_QWORD **)v15[0];
    while ( 1 )
    {
      v8 = *v7;
      if ( !*v7 )
        break;
      if ( v8 == v15 )
      {
        *v7 = (_QWORD *)v15[2];
        break;
      }
      v7 = (_QWORD **)(v8 + 2);
      v15[0] = v8 + 2;
    }
    v15[0] = 0LL;
  }
  if ( v14 )
  {
    free(Block);
    v14 = 0;
  }
  Block = 0LL;
  return (unsigned int)v3;
}
