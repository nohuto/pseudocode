/*
 * XREFs of sub_1805CB464 @ 0x1805CB464
 * Callers:
 *     sub_1805CB820 @ 0x1805CB820 (sub_1805CB820.c)
 * Callees:
 *     sub_18004A584 @ 0x18004A584 (sub_18004A584.c)
 *     sub_18005C208 @ 0x18005C208 (sub_18005C208.c)
 *     unknown_libname_1 @ 0x1800B1F80 (unknown_libname_1.c)
 *     sub_1800B2050 @ 0x1800B2050 (sub_1800B2050.c)
 *     sub_1800E4E50 @ 0x1800E4E50 (sub_1800E4E50.c)
 */

__int64 __fastcall sub_1805CB464(HANDLE hProcess, wchar_t **a2)
{
  LONG PackageId; // eax
  int v5; // ebx
  unsigned int v6; // edx
  __int64 v7; // rcx
  LONG v8; // eax
  __int64 v9; // rdx
  __int64 v10; // rcx
  wchar_t *v11; // rdi
  unsigned __int64 v12; // rax
  __int64 v14; // [rsp+20h] [rbp-38h]
  __int64 v15; // [rsp+20h] [rbp-38h]
  __int64 v16; // [rsp+28h] [rbp-30h]
  UINT32 bufferLength; // [rsp+68h] [rbp+10h] BYREF
  BYTE *buffer; // [rsp+70h] [rbp+18h] BYREF
  wchar_t *Buffer; // [rsp+78h] [rbp+20h] BYREF

  *a2 = 0LL;
  bufferLength = 0;
  PackageId = GetPackageId(hProcess, &bufferLength, 0LL);
  v5 = PackageId;
  if ( PackageId > 0 )
    v5 = (unsigned __int16)PackageId | 0x80070000;
  if ( v5 == -2147024774 && bufferLength )
  {
    unknown_libname_1(&buffer);
    v5 = sub_18004A584(v7, 1, v6, (void **)&buffer);
    if ( v5 >= 0 )
    {
      v8 = GetPackageId(hProcess, &bufferLength, buffer);
      v5 = v8;
      if ( v8 > 0 )
        v5 = (unsigned __int16)v8 | 0x80070000;
      if ( v5 >= 0 )
      {
        v5 = sub_1800B2050(v10, v9, 0LL, 0x18uLL, v14, &Buffer);
        if ( v5 >= 0 )
        {
          v11 = Buffer;
          v12 = *((_QWORD *)buffer + 1);
          LODWORD(v16) = WORD1(v12);
          LODWORD(v15) = WORD2(v12);
          v5 = sub_18005C208(Buffer, 24LL, L"%hu.%hu.%hu.%hu", HIWORD(v12), v15, v16, (unsigned __int16)v12);
          if ( v5 >= 0 )
            *a2 = v11;
        }
      }
    }
    sub_1800E4E50((void **)&buffer);
  }
  return (unsigned int)v5;
}
