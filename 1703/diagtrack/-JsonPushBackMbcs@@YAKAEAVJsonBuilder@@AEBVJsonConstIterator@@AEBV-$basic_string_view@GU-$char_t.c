/*
 * XREFs of ?JsonPushBackMbcs@@YAKAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBV?$basic_string_view@DU?$char_traits@D@utl@@@4@II@Z @ 0x1800532A0
 * Callers:
 *     ?AddValueAnsi@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@IPEBX@Z @ 0x180050428 (-AddValueAnsi@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@IPEBX@Z.c)
 * Callees:
 *     ?erase@JsonBuilder@@QEAA?AVJsonIterator@@VJsonConstIterator@@@Z @ 0x18004D058 (-erase@JsonBuilder@@QEAA-AVJsonIterator@@VJsonConstIterator@@@Z.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x18004D240 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ?Data@JsonValue@@QEAAPEAXPEAI@Z @ 0x180053174 (-Data@JsonValue@@QEAAPEAXPEAI@Z.c)
 */

__int64 __fastcall JsonPushBackMbcs(void **a1, __int64 a2, char **a3, __int64 a4, UINT CodePage)
{
  DWORD LastError; // ebx
  const CHAR *v9; // r15
  int v10; // r12d
  int v11; // eax
  int cchWideChar; // esi
  char *lpWideCharStr; // rax
  DWORD v14; // edx
  int v15; // eax
  int v17[4]; // [rsp+40h] [rbp-38h] BYREF
  _BYTE v18[16]; // [rsp+50h] [rbp-28h] BYREF

  LastError = 0;
  if ( *(_QWORD *)(a4 + 8) )
  {
    if ( *(_QWORD *)(a4 + 8) > 0x7FFFFFFFuLL )
    {
      return 534;
    }
    else
    {
      v9 = *(const CHAR **)a4;
      v10 = *(_DWORD *)(a4 + 8);
      v11 = MultiByteToWideChar(CodePage, 0, *(LPCCH *)a4, v10, 0LL, 0);
      cchWideChar = v11;
      if ( v11 )
      {
        JsonBuilder::AddValue(a1, v17, 0, a2, a3, 0xF5u, 2 * v11, 0LL);
        lpWideCharStr = JsonValue::Data((JsonValue *)(**(_QWORD **)v17 + 4LL * (unsigned int)v17[2]), 0LL);
        v15 = MultiByteToWideChar(CodePage, v14, v9, v10, (LPWSTR)lpWideCharStr, cchWideChar);
        if ( v15 != cchWideChar )
        {
          if ( v15 )
            LastError = 13;
          else
            LastError = GetLastError();
          JsonBuilder::erase((JsonBuilder *)a1, (__int64)v18, (__int64)v17);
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
    JsonBuilder::AddValue(a1, v17, 0, a2, a3, 0xF5u, 0, 0LL);
  }
  return LastError;
}
