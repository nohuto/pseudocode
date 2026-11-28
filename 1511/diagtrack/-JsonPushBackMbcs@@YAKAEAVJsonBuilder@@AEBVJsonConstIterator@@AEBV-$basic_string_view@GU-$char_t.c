/*
 * XREFs of ?JsonPushBackMbcs@@YAKAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBV?$basic_string_view@DU?$char_traits@D@utl@@@4@II@Z @ 0x1800789EC
 * Callers:
 *     ?AddValueAnsi@JsonEtwReader@@IEAAXAEBUFieldInfo@1@IPEBX@Z @ 0x180078958 (-AddValueAnsi@JsonEtwReader@@IEAAXAEBUFieldInfo@1@IPEBX@Z.c)
 * Callees:
 *     ?erase@JsonBuilder@@QEAA?AVJsonIterator@@VJsonConstIterator@@@Z @ 0x18003EBFC (-erase@JsonBuilder@@QEAA-AVJsonIterator@@VJsonConstIterator@@@Z.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x18005B170 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ?Data@JsonValue@@QEAAPEAXPEAI@Z @ 0x180078B2C (-Data@JsonValue@@QEAAPEAXPEAI@Z.c)
 */

__int64 __fastcall JsonPushBackMbcs(void **a1, __int64 a2, char **a3, __int64 a4)
{
  DWORD LastError; // ebx
  const CHAR *v8; // r15
  int v9; // r12d
  int v10; // eax
  int cchWideChar; // esi
  WCHAR *lpWideCharStr; // rax
  DWORD v13; // edx
  int v14; // eax
  int v16[4]; // [rsp+40h] [rbp-38h] BYREF
  __int128 v17; // [rsp+50h] [rbp-28h] BYREF

  LastError = 0;
  if ( *(_QWORD *)(a4 + 8) )
  {
    if ( *(_QWORD *)(a4 + 8) > 0x7FFFFFFFuLL )
    {
      return 534;
    }
    else
    {
      v8 = *(const CHAR **)a4;
      v9 = *(_DWORD *)(a4 + 8);
      v10 = MultiByteToWideChar(0, 0, *(LPCCH *)a4, v9, 0LL, 0);
      cchWideChar = v10;
      if ( v10 )
      {
        JsonBuilder::AddValue(a1, v16, 0, a2, a3, 0xF7u, 2 * v10, 0LL);
        lpWideCharStr = (WCHAR *)JsonValue::Data((JsonValue *)(**(_QWORD **)v16 + 4LL * (unsigned int)v16[2]), 0LL);
        v14 = MultiByteToWideChar(0, v13, v8, v9, lpWideCharStr, cchWideChar);
        if ( v14 != cchWideChar )
        {
          if ( v14 )
            LastError = 13;
          else
            LastError = GetLastError();
          JsonBuilder::erase(a1, &v17, (__int64)v16);
        }
      }
      else
      {
        return GetLastError();
      }
    }
  }
  else
  {
    JsonBuilder::AddValue(a1, v16, 0, a2, a3, 0xF7u, 0, 0LL);
  }
  return LastError;
}
