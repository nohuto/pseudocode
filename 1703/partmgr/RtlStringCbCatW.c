/*
 * XREFs of RtlStringCbCatW @ 0x1C0004208
 * Callers:
 *     PmConstructDeviceLocationDefault @ 0x1C0019DB8 (PmConstructDeviceLocationDefault.c)
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall RtlStringCbCatW(NTSTRSAFE_PWSTR pszDest, size_t cbDest, NTSTRSAFE_PCWSTR pszSrc)
{
  __int64 v4; // r9
  NTSTRSAFE_PWSTR v5; // rax
  NTSTATUS result; // eax
  __int64 v7; // r8
  wchar_t *v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // r9
  char *v11; // r10
  wchar_t v12; // r8

  v4 = 128LL;
  v5 = pszDest;
  do
  {
    if ( !*v5 )
      break;
    ++v5;
    --v4;
  }
  while ( v4 );
  result = v4 == 0 ? 0xC000000D : 0;
  if ( v4 )
    v7 = 128 - v4;
  else
    v7 = 0LL;
  if ( v4 )
  {
    v8 = &pszDest[v7];
    result = 0;
    v9 = 128 - v7;
    if ( 128 == v7 )
      goto LABEL_16;
    v10 = 2147483646LL;
    v11 = (char *)((char *)pszSrc - (char *)v8);
    do
    {
      if ( !v10 )
        break;
      v12 = *(wchar_t *)((char *)v8 + (_QWORD)v11);
      if ( !v12 )
        break;
      *v8 = v12;
      --v10;
      ++v8;
      --v9;
    }
    while ( v9 );
    if ( !v9 )
    {
LABEL_16:
      --v8;
      result = -2147483643;
    }
    *v8 = 0;
  }
  return result;
}
