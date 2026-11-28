/*
 * XREFs of ?Exec@CFSFolder@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x180439EF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFSFolder::Exec(CFSFolder *this, const struct _GUID *a2, int a3)
{
  __int64 result; // rax

  result = 2147746052LL;
  if ( !a2 && a3 == 22 )
  {
    *((_DWORD *)this + 93) = -1;
    *((_DWORD *)this + 116) = 0;
    return 0LL;
  }
  return result;
}
