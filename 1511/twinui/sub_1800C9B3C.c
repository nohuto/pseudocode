/*
 * XREFs of sub_1800C9B3C @ 0x1800C9B3C
 * Callers:
 *     sub_1800C8F00 @ 0x1800C8F00 (sub_1800C8F00.c)
 *     sub_180492484 @ 0x180492484 (sub_180492484.c)
 * Callees:
 *     sub_1800C8618 @ 0x1800C8618 (sub_1800C8618.c)
 *     sub_1800C9380 @ 0x1800C9380 (sub_1800C9380.c)
 *     sub_1800C940C @ 0x1800C940C (sub_1800C940C.c)
 */

NTSTATUS __fastcall sub_1800C9B3C(unsigned int a1)
{
  LPVOID v1; // rax
  LPVOID v2; // rax
  unsigned int Buffer; // [rsp+40h] [rbp+8h] BYREF

  Buffer = a1;
  v1 = sub_1800C9380();
  if ( sub_1800C8618((__int64)v1) )
  {
    v2 = sub_1800C9380();
    sub_1800C940C(
      v2,
      L"CProjectionManager::_s_NotifySecondScreenAvailability - sending WNF notification with value: %d",
      Buffer);
  }
  return RtlPublishWnfStateData((WNF_STATE_NAME)0xF950324A3BC3835LL, 0LL, &Buffer, 4u, 0LL);
}
