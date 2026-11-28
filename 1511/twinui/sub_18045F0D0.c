/*
 * XREFs of sub_18045F0D0 @ 0x18045F0D0
 * Callers:
 *     sub_18045CFB0 @ 0x18045CFB0 (sub_18045CFB0.c)
 * Callees:
 *     sub_1800B2050 @ 0x1800B2050 (sub_1800B2050.c)
 */

__int64 __fastcall sub_18045F0D0(__int64 a1)
{
  const wchar_t *v1; // rbx
  int v2; // r8d
  int v3; // r8d
  int v4; // r8d
  _QWORD *v5; // rdi
  __int64 v6; // rdx
  __int64 v7; // rcx
  unsigned __int64 v8; // r9
  __int64 v10; // [rsp+20h] [rbp-18h]

  v1 = 0LL;
  v2 = **(_DWORD **)(a1 + 376);
  if ( v2 )
  {
    v3 = v2 - 1;
    if ( v3 )
    {
      v4 = v3 - 1;
      if ( v4 )
      {
        if ( v4 == 1 )
          v1 = L"Windows.CachedFileUpdater";
      }
      else
      {
        v1 = L"Windows.ContactPicker";
      }
    }
    else
    {
      v1 = L"Windows.FileSavePicker";
    }
  }
  else
  {
    v1 = L"Windows.FileOpenPicker";
  }
  v5 = (_QWORD *)(a1 + 360);
  CoTaskMemFree(*(LPVOID *)(a1 + 360));
  v8 = -1LL;
  do
    ++v8;
  while ( v1[v8] );
  return sub_1800B2050(v7, v6, (const WCHAR *)v1, v8, v10, v5);
}
