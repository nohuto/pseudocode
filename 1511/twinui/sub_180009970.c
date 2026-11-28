/*
 * XREFs of sub_180009970 @ 0x180009970
 * Callers:
 *     sub_1800AD594 @ 0x1800AD594 (sub_1800AD594.c)
 *     sub_1800AE310 @ 0x1800AE310 (sub_1800AE310.c)
 *     sub_1803C3F20 @ 0x1803C3F20 (sub_1803C3F20.c)
 * Callees:
 *     sub_180009AF0 @ 0x180009AF0 (sub_180009AF0.c)
 *     sub_1800415B0 @ 0x1800415B0 (sub_1800415B0.c)
 *     sub_18004A5D8 @ 0x18004A5D8 (sub_18004A5D8.c)
 *     sub_1800AF43C @ 0x1800AF43C (sub_1800AF43C.c)
 *     sub_1800C8618 @ 0x1800C8618 (sub_1800C8618.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18013CE34 @ 0x18013CE34 (sub_18013CE34.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803C39EC @ 0x1803C39EC (sub_1803C39EC.c)
 */

__int64 __fastcall sub_180009970(__int64 a1, unsigned int a2, unsigned int a3)
{
  int v6; // eax
  unsigned int v7; // esi
  __int64 v8; // rbx
  __int64 (__fastcall *v9)(__int64, _QWORD, _QWORD); // rsi
  int v10; // eax
  unsigned int v11; // ebx
  __int64 v13; // rax
  __int64 v14; // rcx
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( !*(_QWORD *)(a1 + 208) )
    return 2147943568LL;
  sub_18004A5D8();
  if ( *(_BYTE *)(a1 + 192) )
  {
    v13 = sub_1800AF43C();
    if ( (unsigned __int8)sub_1800C8618(v13) )
    {
      sub_1800AF43C();
      sub_1803C39EC(v14, a2, a3, 3LL);
    }
    return 0LL;
  }
  if ( (unsigned int)sub_18013CE34() )
    return 0LL;
  if ( a2 == 11 || (v6 = sub_1800415B0(*(_QWORD *)(a1 + 88)), v7 = v6, v6 >= 0) )
  {
    v8 = *(_QWORD *)(a1 + 208);
    v9 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v8 + 48LL);
    if ( v9 == sub_180009AF0 )
      v10 = sub_180009AF0(v8, a2, a3);
    else
      v10 = v9(v8, a2, a3);
    v11 = v10;
    if ( v10 >= 0 )
      return 0LL;
    sub_1800E45D0(retaddr, 113LL, "shell\\twinui\\launcher\\valance\\lib\\xamllauncher.cpp", (unsigned int)v10);
    return v11;
  }
  else
  {
    sub_1800E45D0(retaddr, 111LL, "shell\\twinui\\launcher\\valance\\lib\\xamllauncher.cpp", (unsigned int)v6);
    return v7;
  }
}
