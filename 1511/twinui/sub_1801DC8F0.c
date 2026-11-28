/*
 * XREFs of sub_1801DC8F0 @ 0x1801DC8F0
 * Callers:
 *     sub_18027F834 @ 0x18027F834 (sub_18027F834.c)
 * Callees:
 *     sub_18005CB94 @ 0x18005CB94 (sub_18005CB94.c)
 */

void *sub_1801DC8F0()
{
  LANGID ThreadUILanguage; // ax
  int v1; // eax
  void *v2; // rcx

  ThreadUILanguage = GetThreadUILanguage();
  v1 = sub_18005CB94(ThreadUILanguage);
  v2 = &unk_180600B10;
  if ( !v1 )
    return &unk_180600B20;
  return v2;
}
