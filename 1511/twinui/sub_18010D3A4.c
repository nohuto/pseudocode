/*
 * XREFs of sub_18010D3A4 @ 0x18010D3A4
 * Callers:
 *     sub_1800047A0 @ 0x1800047A0 (sub_1800047A0.c)
 *     sub_180009AF0 @ 0x180009AF0 (sub_180009AF0.c)
 *     sub_18001E750 @ 0x18001E750 (sub_18001E750.c)
 *     sub_18003B110 @ 0x18003B110 (sub_18003B110.c)
 *     sub_18003F170 @ 0x18003F170 (sub_18003F170.c)
 *     sub_1800C8B48 @ 0x1800C8B48 (sub_1800C8B48.c)
 *     sub_1800C8BFC @ 0x1800C8BFC (sub_1800C8BFC.c)
 *     sub_1801014C0 @ 0x1801014C0 (sub_1801014C0.c)
 *     sub_18010BDFC @ 0x18010BDFC (sub_18010BDFC.c)
 *     sub_180111264 @ 0x180111264 (sub_180111264.c)
 *     sub_180114A10 @ 0x180114A10 (sub_180114A10.c)
 *     sub_18012DF14 @ 0x18012DF14 (sub_18012DF14.c)
 *     sub_180134704 @ 0x180134704 (sub_180134704.c)
 *     sub_1801455AC @ 0x1801455AC (sub_1801455AC.c)
 *     sub_180145BB8 @ 0x180145BB8 (sub_180145BB8.c)
 *     sub_18021D070 @ 0x18021D070 (sub_18021D070.c)
 *     sub_18021D140 @ 0x18021D140 (sub_18021D140.c)
 *     sub_18021D210 @ 0x18021D210 (sub_18021D210.c)
 *     sub_18028717C @ 0x18028717C (sub_18028717C.c)
 *     sub_1802872B4 @ 0x1802872B4 (sub_1802872B4.c)
 *     sub_18028C680 @ 0x18028C680 (sub_18028C680.c)
 *     sub_1802977FC @ 0x1802977FC (sub_1802977FC.c)
 *     sub_1802A8608 @ 0x1802A8608 (sub_1802A8608.c)
 *     sub_1802AE894 @ 0x1802AE894 (sub_1802AE894.c)
 *     sub_1802B15EC @ 0x1802B15EC (sub_1802B15EC.c)
 *     sub_1802B9658 @ 0x1802B9658 (sub_1802B9658.c)
 *     sub_1803CB24C @ 0x1803CB24C (sub_1803CB24C.c)
 *     sub_1803E9AA0 @ 0x1803E9AA0 (sub_1803E9AA0.c)
 *     sub_1803FAA90 @ 0x1803FAA90 (sub_1803FAA90.c)
 *     sub_1803FBD30 @ 0x1803FBD30 (sub_1803FBD30.c)
 *     sub_18042BB80 @ 0x18042BB80 (sub_18042BB80.c)
 *     sub_18042BC40 @ 0x18042BC40 (sub_18042BC40.c)
 *     sub_18043CEB4 @ 0x18043CEB4 (sub_18043CEB4.c)
 *     sub_18044364C @ 0x18044364C (sub_18044364C.c)
 *     sub_180445A24 @ 0x180445A24 (sub_180445A24.c)
 *     sub_180478F24 @ 0x180478F24 (sub_180478F24.c)
 *     sub_18048750C @ 0x18048750C (sub_18048750C.c)
 *     sub_180494FE8 @ 0x180494FE8 (sub_180494FE8.c)
 *     sub_1804950A8 @ 0x1804950A8 (sub_1804950A8.c)
 *     sub_180495168 @ 0x180495168 (sub_180495168.c)
 *     sub_1804E9CB0 @ 0x1804E9CB0 (sub_1804E9CB0.c)
 *     sub_1804EB650 @ 0x1804EB650 (sub_1804EB650.c)
 *     sub_1804F2020 @ 0x1804F2020 (sub_1804F2020.c)
 *     sub_1804F7958 @ 0x1804F7958 (sub_1804F7958.c)
 *     sub_1804F7AAC @ 0x1804F7AAC (sub_1804F7AAC.c)
 *     sub_180503CE8 @ 0x180503CE8 (sub_180503CE8.c)
 *     sub_180507308 @ 0x180507308 (sub_180507308.c)
 *     sub_18050C9F8 @ 0x18050C9F8 (sub_18050C9F8.c)
 *     sub_18050CB1C @ 0x18050CB1C (sub_18050CB1C.c)
 *     sub_180511DB8 @ 0x180511DB8 (sub_180511DB8.c)
 *     sub_180512E80 @ 0x180512E80 (sub_180512E80.c)
 *     sub_1805263D0 @ 0x1805263D0 (sub_1805263D0.c)
 *     sub_180526490 @ 0x180526490 (sub_180526490.c)
 *     sub_180542EA8 @ 0x180542EA8 (sub_180542EA8.c)
 *     sub_180543EC0 @ 0x180543EC0 (sub_180543EC0.c)
 *     sub_1805CE738 @ 0x1805CE738 (sub_1805CE738.c)
 * Callees:
 *     memset @ 0x18015A7FE (memset.c)
 */

__int64 __fastcall sub_18010D3A4(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  _QWORD *v5; // rcx
  __int64 result; // rax

  v3 = a1 + 56;
  *(_QWORD *)a1 = &off_18060B378;
  *(_QWORD *)(a1 + 40) = a1 + 104;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = a1;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_DWORD *)(a1 + 32) = 0;
  *(_QWORD *)(a1 + 48) = a1 + 56;
  v5 = (_QWORD *)(a1 + 144);
  *(_QWORD *)(v3 + 40) = a2;
  *(_DWORD *)v3 = 0;
  *(_BYTE *)(v3 + 4) = 0;
  *(_QWORD *)(v3 + 56) = a3;
  *(_BYTE *)(v3 + 72) = 0;
  *(_DWORD *)(v3 + 48) = 0;
  *(_QWORD *)(v3 + 64) = 0LL;
  *(_QWORD *)(v3 + 80) = 1LL;
  v5[18] = 0LL;
  v5[19] = 0LL;
  memset(v5, 0, 0x90uLL);
  *(_QWORD *)(v3 + 248) = 0LL;
  result = a1;
  *(_QWORD *)(a1 + 312) = 0LL;
  return result;
}
