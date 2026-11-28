/*
 * XREFs of sub_18049C9E0 @ 0x18049C9E0
 * Callers:
 *     sub_18049C790 @ 0x18049C790 (sub_18049C790.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18049C9E0(__int64 a1)
{
  __int64 v1; // rsi

  v1 = qword_18075FC18;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)a1 = off_180695A50;
  *(_QWORD *)(a1 + 8) = off_180695A28;
  *(_QWORD *)(a1 + 16) = off_180695A00;
  *(_QWORD *)(a1 + 24) = off_180690938;
  *(_DWORD *)(a1 + 44) = 0;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_BYTE *)(a1 + 64) = 0;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_QWORD *)(a1 + 96) = 0LL;
  *(_QWORD *)(a1 + 104) = 0LL;
  memset((void *)(a1 + 40), 0, 4uLL);
  memset((void *)(a1 + 48), 0, 8uLL);
  *(_DWORD *)(a1 + 124) = 1;
  *(_QWORD *)a1 = off_180695850;
  *(_QWORD *)(a1 + 8) = off_1806958D0;
  *(_QWORD *)(a1 + 16) = off_1806958A8;
  *(_QWORD *)(a1 + 24) = off_180695828;
  *(_QWORD *)(a1 + 112) = off_1806957F8;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  return a1;
}
