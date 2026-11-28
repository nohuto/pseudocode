/*
 * XREFs of sub_1805C727C @ 0x1805C727C
 * Callers:
 *     sub_1805C67B0 @ 0x1805C67B0 (sub_1805C67B0.c)
 *     sub_1805C6FA0 @ 0x1805C6FA0 (sub_1805C6FA0.c)
 *     sub_1805C7150 @ 0x1805C7150 (sub_1805C7150.c)
 *     sub_1805C7370 @ 0x1805C7370 (sub_1805C7370.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall sub_1805C727C(__int64 a1)
{
  void *v2; // rcx
  BOOL result; // eax

  v2 = *(void **)(a1 + 8);
  if ( v2 )
  {
    result = UnregisterPowerSettingNotification(v2);
    *(_QWORD *)(a1 + 8) = 0LL;
  }
  return result;
}
