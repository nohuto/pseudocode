/*
 * XREFs of sub_1800C68F0 @ 0x1800C68F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C85F0 @ 0x1800C85F0 (sub_1800C85F0.c)
 *     sub_1800C8634 @ 0x1800C8634 (sub_1800C8634.c)
 *     atexit @ 0x18014AC10 (atexit.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800C68F0(char a1, __int64 a2)
{
  __int64 v4; // rdx
  __int64 (__fastcall *v5)(LPVOID, __int64, __int64); // rdi
  BOOL fPending; // [rsp+40h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+48h] [rbp+10h] BYREF

  if ( (dword_18075F680 & 1) == 0 )
  {
    dword_18075F680 |= 1u;
    atexit(sub_180176BA0);
  }
  InitOnceBeginInitialize(&stru_18075FC28, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = &qword_18075FC30;
    qword_18075FC30 = (__int64)off_1805F1710;
    qword_18075FC48 = (__int64)&unk_18075A150;
    sub_1800C8634(&qword_18075FC30);
    InitOnceComplete(&stru_18075FC28, 0, &qword_18075FC30);
  }
  v5 = *(__int64 (__fastcall **)(LPVOID, __int64, __int64))(*(_QWORD *)Context + 16LL);
  LOBYTE(v4) = a1;
  if ( (char *)v5 == (char *)sub_1800C85F0 )
    return sub_1800C85F0(Context, v4, a2);
  else
    return v5(Context, v4, a2);
}
