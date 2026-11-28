/*
 * XREFs of sub_180488A24 @ 0x180488A24
 * Callers:
 *     sub_180488848 @ 0x180488848 (sub_180488848.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180488A24(__int64 a1)
{
  __int64 v1; // rsi
  __int64 result; // rax

  v1 = qword_18075FC18;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)a1 = off_180690938;
  *(_QWORD *)(a1 + 24) = &off_1806587F0;
  *(_QWORD *)a1 = &off_180694E98;
  *(_QWORD *)(a1 + 16) = off_180694DB0;
  *(_QWORD *)(a1 + 24) = off_180694DE0;
  *(_DWORD *)(a1 + 36) = 1;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  *(_QWORD *)a1 = &off_180694F80;
  *(_QWORD *)(a1 + 16) = off_180694EC8;
  *(_QWORD *)(a1 + 24) = off_180694EF8;
  *(_QWORD *)(a1 + 40) = off_180694E68;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 72) = off_18061EB98;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_DWORD *)(a1 + 96) = 0;
  *(_QWORD *)(a1 + 112) = 0LL;
  *(_QWORD *)(a1 + 104) = off_180612C68;
  *(_QWORD *)(a1 + 128) = 0LL;
  *(_QWORD *)(a1 + 120) = off_180612C68;
  *(_QWORD *)(a1 + 144) = 0LL;
  *(_QWORD *)(a1 + 136) = off_180612C68;
  *(_QWORD *)(a1 + 160) = 0LL;
  *(_QWORD *)(a1 + 152) = off_180612C68;
  *(_QWORD *)(a1 + 176) = 0LL;
  *(_QWORD *)(a1 + 168) = off_180612C68;
  *(_QWORD *)(a1 + 192) = 0LL;
  *(_QWORD *)(a1 + 184) = off_180612C68;
  *(_QWORD *)(a1 + 200) = off_18061EB98;
  *(_QWORD *)(a1 + 208) = 0LL;
  *(_QWORD *)(a1 + 216) = 0LL;
  *(_DWORD *)(a1 + 224) = 0;
  *(_QWORD *)(a1 + 240) = 0LL;
  *(_QWORD *)(a1 + 232) = off_180612C68;
  *(_QWORD *)(a1 + 256) = 0LL;
  *(_QWORD *)(a1 + 248) = off_180612C68;
  *(_QWORD *)(a1 + 272) = 0LL;
  *(_QWORD *)(a1 + 264) = off_180612C68;
  result = a1;
  *(_QWORD *)(a1 + 288) = 0LL;
  *(_QWORD *)(a1 + 280) = off_180612C68;
  return result;
}
