/*
 * XREFs of sub_180485910 @ 0x180485910
 * Callers:
 *     <none>
 * Callees:
 *     sub_18005C208 @ 0x18005C208 (sub_18005C208.c)
 */

__int64 __fastcall sub_180485910(__int64 a1, wchar_t *a2, __int64 a3)
{
  _DWORD *v3; // r10
  const wchar_t *v4; // r9
  int v6; // ecx
  const wchar_t *v7; // rdx
  const wchar_t *v8; // rax

  v3 = *(_DWORD **)(a1 + 376);
  v4 = 0LL;
  if ( *v3 )
  {
    if ( *v3 == 1 )
    {
      v4 = L"Save";
    }
    else if ( *v3 == 3 )
    {
      v4 = L"FileUpdate";
    }
  }
  else
  {
    v4 = L"Open";
  }
  v6 = v3[3];
  v7 = L"Container";
  v8 = L"Multiple";
  if ( (v6 & 0x10) == 0 )
    v7 = L"File";
  if ( (v6 & 2) == 0 )
    v8 = L"Single";
  return sub_18005C208(a2, a3, L"Default%s%s%s", v4, v7, v8);
}
