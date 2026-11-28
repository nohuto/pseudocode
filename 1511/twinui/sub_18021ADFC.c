/*
 * XREFs of sub_18021ADFC @ 0x18021ADFC
 * Callers:
 *     sub_180222F30 @ 0x180222F30 (sub_180222F30.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18021A94C @ 0x18021A94C (sub_18021A94C.c)
 *     sub_18021CC94 @ 0x18021CC94 (sub_18021CC94.c)
 */

int __fastcall sub_18021ADFC(volatile signed __int32 *pData)
{
  int result; // eax

  if ( (*(unsigned int (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pData + 216LL))(pData) )
    return sub_18021CC94(pData);
  _InterlockedIncrement(pData + 42);
  result = SHCreateThread(sub_18021CEA0, (void *)pData, 8u, 0LL);
  if ( !result )
    return sub_18021A94C(pData);
  return result;
}
