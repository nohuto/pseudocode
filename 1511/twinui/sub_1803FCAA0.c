/*
 * XREFs of sub_1803FCAA0 @ 0x1803FCAA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18002D344 @ 0x18002D344 (sub_18002D344.c)
 *     sub_180065C08 @ 0x180065C08 (sub_180065C08.c)
 *     sub_1800902D8 @ 0x1800902D8 (sub_1800902D8.c)
 *     sub_1800905C0 @ 0x1800905C0 (sub_1800905C0.c)
 *     sub_1801380D4 @ 0x1801380D4 (sub_1801380D4.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803FCAA0(__int64 a1, _DWORD *a2)
{
  _OWORD *v2; // r12
  unsigned int v3; // r9d
  unsigned int v5; // r10d
  int v6; // r11d
  __int64 result; // rax
  unsigned int v8; // r8d
  unsigned int v9; // r9d
  unsigned int v10; // r10d
  unsigned int v11; // r11d
  __int64 (__fastcall ****v12)(_QWORD, void *, __int64 *); // rsi
  __int64 (__fastcall ****v13)(_QWORD, void *, __int64 *); // r15
  int v14; // eax
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // r9
  __int128 v18; // [rsp+20h] [rbp-10h] BYREF
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+28h]
  __int64 v20; // [rsp+60h] [rbp+30h] BYREF
  __int64 (__fastcall ***v21)(_QWORD, void *, __int64 *); // [rsp+68h] [rbp+38h] BYREF

  v2 = (_OWORD *)(a1 + 32);
  v3 = a2[1];
  v5 = a2[2];
  v6 = a2[3];
  LODWORD(v18) = *a2;
  *(_QWORD *)((char *)&v18 + 4) = __PAIR64__(v5, v3);
  HIDWORD(v18) = v6;
  result = sub_1801380D4((_DWORD *)(a1 + 32), &v18);
  if ( !(_BYTE)result )
  {
    *(_QWORD *)&v18 = __PAIR64__(v9, v8);
    *((_QWORD *)&v18 + 1) = __PAIR64__(v11, v10);
    *v2 = v18;
    v12 = *(__int64 (__fastcall *****)(_QWORD, void *, __int64 *))(a1 + 576);
    v13 = &v12[*(_QWORD *)(a1 + 584)];
    while ( v12 != v13 )
    {
      v21 = *v12;
      sub_1800902D8(&v21);
      v20 = 0LL;
      v14 = sub_18002D344(&v21, &v20);
      if ( v14 >= 0 )
        (*(void (__fastcall **)(__int64, _OWORD *))(*(_QWORD *)v20 + 32LL))(v20, v2);
      else
        sub_180145174(
          (int)retaddr,
          342,
          (int)"shell\\twinui\\multitaskingview\\lib\\virtualdesktopcontainerelement.cpp",
          v14);
      sub_180008184(&v20);
      sub_1800905C0((volatile signed __int32 **)&v21, v15, v16, v17);
      ++v12;
    }
    return sub_180065C08(a1 - 208, 0, 0LL);
  }
  return result;
}
