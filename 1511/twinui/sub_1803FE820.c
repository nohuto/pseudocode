/*
 * XREFs of sub_1803FE820 @ 0x1803FE820
 * Callers:
 *     <none>
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_18002C5A4 @ 0x18002C5A4 (sub_18002C5A4.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803FDCF0 @ 0x1803FDCF0 (sub_1803FDCF0.c)
 *     sub_1803FF020 @ 0x1803FF020 (sub_1803FF020.c)
 */

__int64 __fastcall sub_1803FE820(
        __int64 a1,
        unsigned int a2,
        __int64 (__fastcall ***a3)(_QWORD, void *, __int64 *),
        _BYTE *a4)
{
  int v8; // eax
  int v9; // ebx
  int v10; // r9d
  int v11; // edx
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // rdx
  __int64 v15; // rcx
  unsigned int v16; // [rsp+20h] [rbp-20h] BYREF
  __int64 v17[3]; // [rsp+28h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+18h]
  __int64 v19; // [rsp+60h] [rbp+20h] BYREF

  *a4 = 1;
  if ( !*(_BYTE *)(a1 + 224) || !(*(unsigned __int8 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 104LL))(a1, a2) )
    return 0LL;
  v19 = 0LL;
  sub_18002C5A4(&v19);
  v8 = (**a3)(a3, &unk_180608E18, &v19);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v17[0] = v19;
    v16 = a2;
    sub_180007414(v17);
    v14 = *(_QWORD *)(a1 + 120);
    v9 = 0;
    v17[1] = 0LL;
    v17[2] = 0LL;
    if ( v14 != *(_QWORD *)(a1 + 136) || (v9 = sub_1803FF020(a1 + 112, v14 + 1, v12, v13), v9 >= 0) )
    {
      ++*(_QWORD *)(a1 + 120);
      v15 = *(_QWORD *)(a1 + 112) - 32LL + 32LL * *(_QWORD *)(a1 + 120);
      if ( v15 )
        sub_1803FDCF0(v15, (__int64)&v16);
    }
    sub_18002C5A4(v17);
    if ( v9 >= 0 )
    {
      v9 = 0;
      goto LABEL_14;
    }
    v10 = v9;
    v11 = 65;
  }
  else
  {
    v10 = v8;
    v11 = 63;
  }
  sub_1800E45D0((int)retaddr, v11, (int)"shell\\twinui\\multitaskingview\\lib\\itemanimationcoordinatorbase.cpp", v10);
LABEL_14:
  sub_18002C5A4(&v19);
  return (unsigned int)v9;
}
