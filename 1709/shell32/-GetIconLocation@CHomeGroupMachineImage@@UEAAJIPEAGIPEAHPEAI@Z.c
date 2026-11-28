/*
 * XREFs of ?GetIconLocation@CHomeGroupMachineImage@@UEAAJIPEAGIPEAHPEAI@Z @ 0x18041D060
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CHomeGroupMachineImage::GetIconLocation(
        CHomeGroupMachineImage *this,
        char a2,
        unsigned __int16 *a3,
        int a4,
        int *a5,
        unsigned int *a6)
{
  __int64 result; // rax

  result = 0LL;
  if ( !a4 )
    result = 2147942487LL;
  *a5 = 0;
  *a6 = 0;
  if ( a4 )
  {
    *a3 = 0;
    if ( (a2 & 0x20) != 0 )
    {
      return 2147483658LL;
    }
    else
    {
      *a5 = 0;
      *a6 = 26;
    }
  }
  return result;
}
