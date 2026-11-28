/*
 * XREFs of sub_1804B69E0 @ 0x1804B69E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180274C68 @ 0x180274C68 (sub_180274C68.c)
 */

__int64 __fastcall sub_1804B69E0(_BYTE *a1)
{
  __int64 *v2; // rax
  __int64 v3; // rax
  __int64 *v5; // [rsp+30h] [rbp+8h] BYREF

  if ( CoInitializeEx(0LL, 0) >= 0 )
  {
    v5 = 0LL;
    v2 = sub_180274C68((__int64 *)&v5);
    if ( (int)TWINAPI_11(*(_QWORD *)a1, &unk_18061F0E0, &unk_1806252D0, v2) >= 0 )
    {
      v3 = *v5;
      if ( a1[8] )
        (*(void (__fastcall **)(__int64 *, _QWORD, __int128 *))(v3 + 88))(
          v5,
          *((unsigned int *)a1 + 3),
          &xmmword_1805EE448);
      else
        (*(void (__fastcall **)(__int64 *, _QWORD, _QWORD, __int128 *))(v3 + 96))(
          v5,
          *((unsigned int *)a1 + 3),
          0LL,
          &xmmword_1805EE448);
    }
    CoUninitialize();
    sub_180008184((__int64 *)&v5);
  }
  operator delete(a1);
  return 0LL;
}
