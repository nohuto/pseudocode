/*
 * XREFs of sub_1803F3230 @ 0x1803F3230
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800672D0 @ 0x1800672D0 (sub_1800672D0.c)
 *     sub_1800905C0 @ 0x1800905C0 (sub_1800905C0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

void __fastcall sub_1803F3230(__int64 a1, char a2)
{
  _QWORD *v3; // rbx
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // r9
  volatile signed __int32 *v7; // [rsp+40h] [rbp+8h] BYREF

  sub_1800672D0(a1, a2);
  if ( *(_BYTE *)(a1 + 168) )
  {
    if ( !*(_QWORD *)(a1 + 160) )
    {
      v3 = (_QWORD *)(*(__int64 (__fastcall **)(__int64, volatile signed __int32 **, _QWORD, __int64, _DWORD))(*(_QWORD *)a1 + 272LL))(
                       a1,
                       &v7,
                       0LL,
                       7LL,
                       0);
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 288LL))(a1, *v3);
      sub_1800905C0(&v7, v4, v5, v6);
    }
  }
}
