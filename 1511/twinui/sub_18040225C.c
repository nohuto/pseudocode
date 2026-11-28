/*
 * XREFs of sub_18040225C @ 0x18040225C
 * Callers:
 *     sub_1804018E0 @ 0x1804018E0 (sub_1804018E0.c)
 *     sub_180401AE0 @ 0x180401AE0 (sub_180401AE0.c)
 * Callees:
 *     unknown_libname_1 @ 0x1800B1F80 (unknown_libname_1.c)
 *     sub_1800B2050 @ 0x1800B2050 (sub_1800B2050.c)
 *     sub_1800E4E50 @ 0x1800E4E50 (sub_1800E4E50.c)
 */

__int64 __fastcall sub_18040225C(__int64 a1, __int64 a2, HSTRING *a3)
{
  HSTRING v4; // r9
  PCWSTR StringRawBuffer; // rdi
  __int64 v6; // rdx
  __int64 v7; // rcx
  int String; // ebx
  unsigned int v9; // r9d
  UINT32 v10; // edx
  unsigned int i; // r8d
  int v12; // r10d
  __int64 v13; // rcx
  __int64 v15; // [rsp+20h] [rbp-18h]
  __int64 length; // [rsp+40h] [rbp+8h] BYREF
  PCNZWCH sourceString; // [rsp+58h] [rbp+20h] BYREF

  length = a1;
  unknown_libname_1(&sourceString);
  StringRawBuffer = WindowsGetStringRawBuffer(v4, (UINT32 *)&length);
  String = sub_1800B2050(v7, v6, &pszDefault, (unsigned int)(length + 1), v15, &sourceString);
  if ( String >= 0 )
  {
    v9 = length;
    v10 = 0;
    for ( i = 0; i < v9; ++i )
    {
      v12 = (unsigned __int16)StringRawBuffer[i];
      if ( (unsigned int)(v12 - 57344) <= 0x1FFD
        || (unsigned int)(v12 - 32) <= 0xD7DF
        || v12 == 13
        || (unsigned int)(v12 - 9) <= 1
        || (unsigned int)(v12 - 0x10000) <= 0xFFFFF )
      {
        v13 = v10++;
        sourceString[v13] = v12;
        v9 = length;
      }
    }
    sourceString[v10] = 0;
    String = WindowsCreateString(sourceString, v10, a3);
  }
  sub_1800E4E50((void **)&sourceString);
  return (unsigned int)String;
}
