/*
 * XREFs of sub_1800C8634 @ 0x1800C8634
 * Callers:
 *     sub_180049D34 @ 0x180049D34 (sub_180049D34.c)
 *     sub_1800C68F0 @ 0x1800C68F0 (sub_1800C68F0.c)
 *     sub_1800C69D0 @ 0x1800C69D0 (sub_1800C69D0.c)
 *     sub_1800C8164 @ 0x1800C8164 (sub_1800C8164.c)
 *     sub_1800C898C @ 0x1800C898C (sub_1800C898C.c)
 *     sub_1800C9578 @ 0x1800C9578 (sub_1800C9578.c)
 *     sub_1800CB4F8 @ 0x1800CB4F8 (sub_1800CB4F8.c)
 *     sub_1800CB590 @ 0x1800CB590 (sub_1800CB590.c)
 *     sub_1800EE320 @ 0x1800EE320 (sub_1800EE320.c)
 *     sub_18012DCC4 @ 0x18012DCC4 (sub_18012DCC4.c)
 *     sub_180134BA8 @ 0x180134BA8 (sub_180134BA8.c)
 *     sub_1801355FC @ 0x1801355FC (sub_1801355FC.c)
 *     sub_180142AB4 @ 0x180142AB4 (sub_180142AB4.c)
 *     sub_180142BBC @ 0x180142BBC (sub_180142BBC.c)
 *     sub_180142CC4 @ 0x180142CC4 (sub_180142CC4.c)
 *     sub_180142D5C @ 0x180142D5C (sub_180142D5C.c)
 *     sub_18014350C @ 0x18014350C (sub_18014350C.c)
 *     sub_1801437B8 @ 0x1801437B8 (sub_1801437B8.c)
 *     sub_1801E6014 @ 0x1801E6014 (sub_1801E6014.c)
 *     sub_18021E2F0 @ 0x18021E2F0 (sub_18021E2F0.c)
 *     sub_18029DB84 @ 0x18029DB84 (sub_18029DB84.c)
 *     sub_1802AEE3C @ 0x1802AEE3C (sub_1802AEE3C.c)
 *     sub_1802B29EC @ 0x1802B29EC (sub_1802B29EC.c)
 *     sub_1803C8C1C @ 0x1803C8C1C (sub_1803C8C1C.c)
 *     sub_1803D81F0 @ 0x1803D81F0 (sub_1803D81F0.c)
 *     sub_180403A18 @ 0x180403A18 (sub_180403A18.c)
 *     sub_180434534 @ 0x180434534 (sub_180434534.c)
 *     sub_180497F08 @ 0x180497F08 (sub_180497F08.c)
 *     sub_18053B0B0 @ 0x18053B0B0 (sub_18053B0B0.c)
 *     sub_18054F7D8 @ 0x18054F7D8 (sub_18054F7D8.c)
 *     sub_18058E7D0 @ 0x18058E7D0 (sub_18058E7D0.c)
 *     sub_180591688 @ 0x180591688 (sub_180591688.c)
 *     sub_180595DAC @ 0x180595DAC (sub_180595DAC.c)
 *     sub_1805971F8 @ 0x1805971F8 (sub_1805971F8.c)
 *     sub_1805CEFDC @ 0x1805CEFDC (sub_1805CEFDC.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800C8634(__int64 *a1, ULONGLONG *a2)
{
  GUID v4; // xmm0
  __int64 v5; // rax
  GUID ProviderId; // [rsp+20h] [rbp-28h] BYREF

  a1[1] = (__int64)a2;
  *((_BYTE *)a1 + 16) = 1;
  v4 = *(GUID *)(a2[1] - 16);
  a2[5] = 0LL;
  a2[6] = 0LL;
  ProviderId = v4;
  if ( !EventRegister(&ProviderId, EnableCallback, a2, a2 + 4) )
    EventSetInformation(a2[4], 2LL, a2[1], *(unsigned __int16 *)a2[1]);
  v5 = *a1;
  *((_DWORD *)a1 + 5) = 1;
  return (*(__int64 (__fastcall **)(__int64 *))(v5 + 8))(a1);
}
