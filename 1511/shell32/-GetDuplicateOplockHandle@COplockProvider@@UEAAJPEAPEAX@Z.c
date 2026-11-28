/*
 * XREFs of ?GetDuplicateOplockHandle@COplockProvider@@UEAAJPEAPEAX@Z @ 0x180519100
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall COplockProvider::GetDuplicateOplockHandle(HANDLE *this, void **a2)
{
  int result; // eax
  HANDLE CurrentProcess; // rbx
  HANDLE v6; // rax

  *a2 = 0LL;
  result = -2147467259;
  if ( this[21] )
  {
    CurrentProcess = GetCurrentProcess();
    v6 = GetCurrentProcess();
    if ( DuplicateHandle(v6, this[21], CurrentProcess, a2, 0, 0, 2u) )
    {
      return 0;
    }
    else
    {
      result = GetLastError();
      if ( result > 0 )
        return (unsigned __int16)result | 0x80070000;
    }
  }
  return result;
}
