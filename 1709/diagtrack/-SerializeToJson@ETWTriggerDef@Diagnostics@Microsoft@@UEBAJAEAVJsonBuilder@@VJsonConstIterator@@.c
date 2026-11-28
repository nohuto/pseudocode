/*
 * XREFs of ?SerializeToJson@ETWTriggerDef@Diagnostics@Microsoft@@UEBAJAEAVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1801338F0
 * Callers:
 *     <none>
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801575A8 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ETWTriggerDef::SerializeToJson(__int64 a1, int a2, int a3)
{
  const char *v5; // r9
  _QWORD *v6; // rcx
  __int64 v7; // rax
  __int64 result; // rax
  __int128 v9; // [rsp+50h] [rbp-48h] BYREF
  __int128 v10; // [rsp+60h] [rbp-38h] BYREF
  _BYTE v11[16]; // [rsp+70h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]
  int v13; // [rsp+B8h] [rbp+20h] BYREF

  try
  {
    *(_QWORD *)&v9 = &word_1801BC754;
    *((_QWORD *)&v9 + 1) = 0LL;
    JsonBuilder::AddValue(a2, (unsigned int)&v10, 0, a3, (__int64)&v9, 255, 0, 0LL);
    v9 = v10;
    LOBYTE(v13) = 0;
    *(_QWORD *)&v10 = L"type";
    *((_QWORD *)&v10 + 1) = 4LL;
    JsonBuilder::AddValue(a2, (unsigned int)v11, 0, (unsigned int)&v9, (__int64)&v10, 246, 1, (__int64)&v13);
    LOBYTE(v13) = *(_BYTE *)(a1 + 73);
    *(_QWORD *)&v10 = L"etwType";
    *((_QWORD *)&v10 + 1) = 7LL;
    JsonBuilder::AddValue(a2, (unsigned int)v11, 0, (unsigned int)&v9, (__int64)&v10, 246, 1, (__int64)&v13);
    *(_QWORD *)&v10 = L"providerId";
    *((_QWORD *)&v10 + 1) = 10LL;
    JsonBuilder::AddValue(a2, (unsigned int)v11, 0, (unsigned int)&v9, (__int64)&v10, 251, 16, a1 + 40);
    *(_QWORD *)&v10 = L"keywords";
    *((_QWORD *)&v10 + 1) = 8LL;
    JsonBuilder::AddValue(a2, (unsigned int)v11, 0, (unsigned int)&v9, (__int64)&v10, 246, 8, a1 + 64);
    *(_QWORD *)&v10 = L"level";
    *((_QWORD *)&v10 + 1) = 5LL;
    JsonBuilder::AddValue(a2, (unsigned int)v11, 0, (unsigned int)&v9, (__int64)&v10, 246, 1, a1 + 72);
    if ( *(_BYTE *)(a1 + 73) )
    {
      v6 = (_QWORD *)(a1 + 8);
      if ( *(_QWORD *)(a1 + 32) >= 8uLL )
        v6 = (_QWORD *)*v6;
      *(_QWORD *)&v10 = L"name";
      *((_QWORD *)&v10 + 1) = 4LL;
      v7 = -1LL;
      do
        ++v7;
      while ( *((_WORD *)v6 + v7) );
      JsonBuilder::AddValue(a2, (unsigned int)v11, 0, (unsigned int)&v9, (__int64)&v10, 245, 2 * v7, (__int64)v6);
    }
    else
    {
      *(_QWORD *)&v10 = L"id";
      *((_QWORD *)&v10 + 1) = 2LL;
      JsonBuilder::AddValue(a2, (unsigned int)v11, 0, (unsigned int)&v9, (__int64)&v10, 246, 4, a1 + 56);
      *(_QWORD *)&v10 = L"ver";
      *((_QWORD *)&v10 + 1) = 3LL;
      JsonBuilder::AddValue(a2, (unsigned int)v11, 0, (unsigned int)&v9, (__int64)&v10, 246, 4, a1 + 60);
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x195,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerdef.cpp",
                           v5);
  }
  return result;
}
