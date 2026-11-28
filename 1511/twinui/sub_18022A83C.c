/*
 * XREFs of sub_18022A83C @ 0x18022A83C
 * Callers:
 *     sub_18022ABE8 @ 0x18022ABE8 (sub_18022ABE8.c)
 * Callees:
 *     sub_1800C6098 @ 0x1800C6098 (sub_1800C6098.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_1800FCF00 @ 0x1800FCF00 (sub_1800FCF00.c)
 *     sub_180120504 @ 0x180120504 (sub_180120504.c)
 *     sub_180136840 @ 0x180136840 (sub_180136840.c)
 *     sub_180144438 @ 0x180144438 (sub_180144438.c)
 *     sub_180144700 @ 0x180144700 (sub_180144700.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E2BD4 @ 0x1801E2BD4 (sub_1801E2BD4.c)
 *     sub_1801E589C @ 0x1801E589C (sub_1801E589C.c)
 *     sub_18022C124 @ 0x18022C124 (sub_18022C124.c)
 *     sub_18022C458 @ 0x18022C458 (sub_18022C458.c)
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall sub_18022A83C(__int64 a1)
{
  void **v2; // rbx
  __int64 v3; // rsi
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+68h] [rbp+10h] BYREF
  char v6; // [rsp+70h] [rbp+18h] BYREF

  *(_QWORD *)a1 = off_1806075C8;
  *(_QWORD *)(a1 + 32) = off_180604C38;
  *(_QWORD *)(a1 + 40) = off_180608580;
  *(_QWORD *)(a1 + 80) = off_1806075F0;
  *(_QWORD *)(a1 + 88) = off_180608560;
  *(_QWORD *)(a1 + 96) = off_1806085A0;
  *(_QWORD *)(a1 + 104) = off_1806075A0;
  *(_QWORD *)(a1 + 112) = off_1806085C0;
  *(_QWORD *)(a1 + 120) = off_180608540;
  *(_QWORD *)(a1 + 128) = off_180605B38;
  sub_18022C124(a1);
  sub_1800FCF00((volatile signed __int32 **)(a1 + 200));
  v2 = (void **)(a1 + 216);
  sub_180120504((_QWORD *)(a1 + 216));
  EventUnregister(qword_18075A1B0);
  qword_18075A1B0 = 0LL;
  dword_18075A190 = 0;
  byte_180761204 = 0;
  sub_1800C6098((__int64)&CriticalSection, (__int64)&lpCriticalSection);
  sub_180144700(&hFile, 0LL);
  if ( lpCriticalSection )
    LeaveCriticalSection(lpCriticalSection);
  sub_180144438((_QWORD *)(a1 + 352));
  sub_1801E2BD4((__int64 *)(a1 + 256));
  sub_1801E2BD4((__int64 *)(a1 + 232));
  sub_18022C458(a1 + 216, &v6, *(_QWORD *)*v2, *v2);
  operator delete(*v2);
  v3 = *(_QWORD *)(a1 + 208);
  if ( v3 )
  {
    *(_QWORD *)(a1 + 208) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  sub_1800FCF00((volatile signed __int32 **)(a1 + 200));
  sub_1800CE624((__int64 *)(a1 + 192));
  sub_180136840((__int64 *)(a1 + 184));
  *(_DWORD *)(a1 + 156) = -1073741823;
  sub_1800CA7D0((__int64 *)(a1 + 144));
  sub_1801E589C((_QWORD *)(a1 + 32));
  return sub_1801E80B8(a1);
}
