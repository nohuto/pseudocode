/*
 * XREFs of sub_18053F6FC @ 0x18053F6FC
 * Callers:
 *     sub_180539C58 @ 0x180539C58 (sub_180539C58.c)
 * Callees:
 *     sub_1800968B0 @ 0x1800968B0 (sub_1800968B0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18053F6FC(__int64 a1)
{
  _QWORD *v1; // r14
  __int64 v3; // rsi
  __int64 result; // rax

  v1 = (_QWORD *)(a1 + 24);
  sub_1800968B0((_QWORD *)(a1 + 24));
  v3 = qword_18075FC18;
  *(_QWORD *)a1 = off_18069F4E8;
  *(_DWORD *)(a1 + 52) = 1;
  *(_QWORD *)(a1 + 8) = off_18069F4C8;
  *(_QWORD *)(a1 + 16) = off_18069F518;
  *v1 = off_18069F588;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)a1 = off_18069F558;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 8) = off_18069F538;
  *(_QWORD *)(a1 + 16) = off_18069F5D0;
  *v1 = off_18069F588;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  InitializeSRWLock((PSRWLOCK)(a1 + 88));
  *(_DWORD *)(a1 + 96) = 0;
  *(_BYTE *)(a1 + 100) = 0;
  *(_DWORD *)(a1 + 104) = 1;
  *(_BYTE *)(a1 + 108) = 0;
  *(_QWORD *)(a1 + 112) = 0LL;
  *(_QWORD *)(a1 + 120) = 0LL;
  *(_QWORD *)(a1 + 128) = 0LL;
  *(_QWORD *)(a1 + 136) = 0LL;
  *(_DWORD *)(a1 + 144) = 0;
  *(_QWORD *)(a1 + 152) = 0LL;
  *(_QWORD *)(a1 + 160) = 0LL;
  *(_DWORD *)(a1 + 168) = 0;
  *(_QWORD *)(a1 + 176) = 0LL;
  *(_DWORD *)(a1 + 184) = _InterlockedIncrement(&dword_18075A1E4);
  *(_DWORD *)(a1 + 188) = _InterlockedIncrement(&dword_18075A1E4);
  result = a1;
  *(_QWORD *)(a1 + 192) = 0LL;
  *(_QWORD *)(a1 + 200) = 0LL;
  *(_QWORD *)(a1 + 208) = 0LL;
  return result;
}
