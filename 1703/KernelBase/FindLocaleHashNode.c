/*
 * XREFs of FindLocaleHashNode @ 0x18002B7C8
 * Callers:
 *     MakeLocHashNode @ 0x18000CF50 (MakeLocHashNode.c)
 *     SetupSystemLocaleHashNode @ 0x1800106A8 (SetupSystemLocaleHashNode.c)
 *     GetLocHashNode @ 0x18002B750 (GetLocHashNode.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall FindLocaleHashNode(unsigned int a1)
{
  __int64 result; // rax

  for ( result = *((_QWORD *)P
                 + (((unsigned __int8)a1 ^ (unsigned __int8)((a1 ^ ((unsigned __int64)a1 >> 7)) >> 7)) & 0x7F));
        result && *(_DWORD *)result != a1;
        result = *(_QWORD *)(result + 80) )
  {
    ;
  }
  return result;
}
