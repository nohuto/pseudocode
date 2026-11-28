/*
 * XREFs of sub_18033F940 @ 0x18033F940
 * Callers:
 *     sub_1803416E4 @ 0x1803416E4 (sub_1803416E4.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_1802C92AC @ 0x1802C92AC (sub_1802C92AC.c)
 *     sub_180308AEC @ 0x180308AEC (sub_180308AEC.c)
 */

__int64 __fastcall sub_18033F940(__int64 a1, __int64 a2)
{
  __int64 v2; // r14
  __int64 v5; // rcx
  unsigned int v7; // [rsp+40h] [rbp+8h] BYREF
  unsigned int v8; // [rsp+48h] [rbp+10h] BYREF

  v2 = qword_18075FC18;
  *(_QWORD *)a1 = &off_1806581D8;
  *(_DWORD *)(a1 + 20) = 1;
  *(_QWORD *)a1 = &off_180676998;
  *(_QWORD *)(a1 + 8) = off_180676978;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  *(_QWORD *)a1 = &off_180676A10;
  *(_QWORD *)(a1 + 8) = off_180676A88;
  *(_QWORD *)(a1 + 24) = a2;
  if ( a2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_DWORD *)(a1 + 64) = 0;
  *(_QWORD *)(a1 + 68) = 31LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_QWORD *)(a1 + 96) = 0LL;
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_QWORD *)(a1 + 112) = 0LL;
  *(_QWORD *)(a1 + 120) = -1LL;
  *(_QWORD *)(a1 + 128) = -1LL;
  *(_QWORD *)(a1 + 136) = 0LL;
  *(_DWORD *)(a1 + 144) = 0;
  *(_DWORD *)(a1 + 152) = 0;
  *(_QWORD *)(a1 + 168) = 0LL;
  *(_DWORD *)(a1 + 232) = 0;
  memset((void *)(a1 + 160), 0, 0x48uLL);
  *(_DWORD *)(a1 + 156) = sub_1802C92AC(v5, (const WCHAR *)L"GroupDropOutside_CancelDistance", 0x32u);
  v7 = 100;
  v8 = 0;
  *(_DWORD *)(a1 + 156) = sub_180308AEC((unsigned int *)(a1 + 156), &v8, &v7);
  return a1;
}
