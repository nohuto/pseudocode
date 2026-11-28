/*
 * XREFs of sub_1803EDBB0 @ 0x1803EDBB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800FD908 @ 0x1800FD908 (sub_1800FD908.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803EDBB0(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v3; // rdi
  int v4; // esi
  __int64 v8; // [rsp+40h] [rbp+8h] BYREF
  volatile signed __int32 *v9; // [rsp+58h] [rbp+20h] BYREF

  v3 = *(_QWORD *)(a1 + 24);
  v4 = 0;
  v8 = 0LL;
  if ( v3 )
  {
    sub_180008184(&v8);
    if ( (*(int (__fastcall **)(__int64, void *, __int64 *))(*(_QWORD *)v3 + 24LL))(v3, &unk_1805F6EC8, &v8) >= 0 )
    {
      (*(void (__fastcall **)(__int64, volatile signed __int32 **, __int64, _QWORD))(*(_QWORD *)v8 + 32LL))(
        v8,
        &v9,
        a2,
        a3);
      LOBYTE(v4) = a3 != 5;
      (*(void (__fastcall **)(volatile signed __int32 *, _QWORD, _QWORD))(*(_QWORD *)v9 + 96LL))(
        v9,
        0LL,
        (unsigned int)(v4 + 7));
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 88LL))(v9);
      sub_1800FD908(&v9);
    }
  }
  return sub_180008184(&v8);
}
