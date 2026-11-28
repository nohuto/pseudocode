/*
 * XREFs of sub_180531870 @ 0x180531870
 * Callers:
 *     AtlThunk_DataToCode @ 0x180531D7C (AtlThunk_DataToCode.c)
 * Callees:
 *     sub_180531B90 @ 0x180531B90 (sub_180531B90.c)
 */

PVOID sub_180531870()
{
  HMODULE Library; // rax
  HMODULE v2; // rbx
  signed __int32 v3[10]; // [rsp+0h] [rbp-28h] BYREF

  if ( byte_18070E9C4 )
    return DecodePointer((PVOID)qword_18070E9D0);
  Library = LoadLibraryExA("atlthunk.dll", 0LL, 0x800u);
  v2 = Library;
  if ( Library
    && (unsigned __int8)sub_180531B90(Library, "AtlThunk_AllocateData", &qword_18070E9C8)
    && (unsigned __int8)sub_180531B90(v2, "AtlThunk_InitData", &qword_18070E9E0)
    && (unsigned __int8)sub_180531B90(v2, "AtlThunk_DataToCode", &qword_18070E9D0)
    && (unsigned __int8)sub_180531B90(v2, "AtlThunk_FreeData", &qword_18070E9D8) )
  {
    _InterlockedOr(v3, 0);
    byte_18070E9C4 = 1;
    return DecodePointer((PVOID)qword_18070E9D0);
  }
  return 0LL;
}
