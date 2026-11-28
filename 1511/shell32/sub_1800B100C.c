/*
 * XREFs of sub_1800B100C @ 0x1800B100C
 * Callers:
 *     sub_1800B0F88 @ 0x1800B0F88 (sub_1800B0F88.c)
 * Callees:
 *     sub_1800B10B4 @ 0x1800B10B4 (sub_1800B10B4.c)
 *     SHGetLogonID @ 0x1800D5F0C (SHGetLogonID.c)
 *     sub_1804F6F00 @ 0x1804F6F00 (sub_1804F6F00.c)
 */

__int64 __fastcall sub_1800B100C(int a1, _BOOL8 a2, _QWORD *a3)
{
  _QWORD *v3; // rdi
  const wchar_t *v4; // rcx
  int v5; // ebx
  __int64 v7; // rdx
  BOOL IsMember; // [rsp+38h] [rbp+10h] BYREF
  HLOCAL hMem; // [rsp+40h] [rbp+18h] BYREF

  IsMember = a2;
  *a3 = 0LL;
  v3 = a3;
  if ( a1 || !NtCurrentPeb()->SessionId )
  {
    v4 = L"AU";
  }
  else
  {
    if ( !CheckTokenMembership(0LL, &unk_180607B78, &IsMember) || IsMember )
    {
      v5 = -2147467259;
    }
    else
    {
      v5 = SHGetLogonID((LPWSTR *)&hMem);
      if ( v5 >= 0 )
      {
        v5 = sub_1800B10B4(hMem, v7, v3);
        LocalFree(hMem);
        return (unsigned int)v5;
      }
    }
    if ( !(unsigned int)sub_1804F6F00() )
      return (unsigned int)v5;
    a3 = v3;
    v4 = L"SY";
  }
  return (unsigned int)sub_1800B10B4(v4, a2, a3);
}
