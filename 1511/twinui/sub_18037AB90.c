/*
 * XREFs of sub_18037AB90 @ 0x18037AB90
 * Callers:
 *     sub_18037A3B0 @ 0x18037A3B0 (sub_18037A3B0.c)
 *     sub_18037C370 @ 0x18037C370 (sub_18037C370.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18037FFF0 @ 0x18037FFF0 (sub_18037FFF0.c)
 */

__int64 __fastcall sub_18037AB90(__int64 a1, __int64 a2, int a3)
{
  __int64 v3; // rsi
  int v4; // edi
  __int64 v8; // rbx
  __int64 v9; // rdx
  __int64 v10; // rsi
  __int64 v12; // [rsp+60h] [rbp+8h] BYREF
  __int64 v13; // [rsp+78h] [rbp+20h] BYREF

  v3 = *(_QWORD *)(a1 + 80);
  v4 = 0;
  if ( v3
    && (*(unsigned int (__fastcall **)(_QWORD))(*(_QWORD *)v3 + 24LL))(*(_QWORD *)(a1 + 80))
    && (unsigned int)(*(_DWORD *)(a1 + 96) - 4) > 1 )
  {
    v12 = 0LL;
    sub_180008184(&v12);
    v4 = sub_18037FFF0(*(_QWORD *)(a1 + 64), a2, &v12);
    if ( v4 >= 0 )
    {
      v8 = v12;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 376LL))(v12);
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v8 + 424LL))(v8, 0LL);
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v8 + 408LL))(v8, 0LL);
      LOBYTE(v9) = 1;
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v8 + 720LL))(v8, v9);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 752LL))(v8);
      if ( a3 )
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v8 + 640LL))(v8, 1LL);
      v10 = *(_QWORD *)(a1 + 56);
      v13 = a2;
      v4 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *, __int64, int))(*(_QWORD *)v10 + 24LL))(
             v10,
             1LL,
             &v13,
             a1 - 8,
             1);
    }
    sub_180008184(&v12);
  }
  return (unsigned int)v4;
}
