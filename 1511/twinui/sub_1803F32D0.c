/*
 * XREFs of sub_1803F32D0 @ 0x1803F32D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18005CB94 @ 0x18005CB94 (sub_18005CB94.c)
 *     sub_180146440 @ 0x180146440 (sub_180146440.c)
 */

volatile signed __int32 **__fastcall sub_1803F32D0(
        __int64 a1,
        volatile signed __int32 **a2,
        unsigned __int64 a3,
        unsigned int a4,
        unsigned int a5)
{
  unsigned int v5; // ebx
  LANGID ThreadUILanguage; // ax
  int v10; // eax
  int v11; // r10d
  bool v12; // zf

  v5 = a4;
  if ( a4 - 3 <= 1 )
  {
    ThreadUILanguage = GetThreadUILanguage();
    v10 = sub_18005CB94(ThreadUILanguage);
    v11 = 0;
    if ( v10 )
      v12 = v5 == 3;
    else
      v12 = v5 == 4;
    LOBYTE(v11) = !v12;
    v5 = v11 + 5;
  }
  sub_180146440(a1, a2, a3, v5, a5);
  return a2;
}
