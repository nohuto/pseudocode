/*
 * XREFs of sub_18040A1B4 @ 0x18040A1B4
 * Callers:
 *     sub_18040A6D0 @ 0x18040A6D0 (sub_18040A6D0.c)
 *     sub_18040B434 @ 0x18040B434 (sub_18040B434.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_18040A1B4(HSTRING *a1, unsigned int a2)
{
  __int64 v3; // rdi
  HRESULT result; // eax

  if ( a2 )
  {
    v3 = a2;
    do
    {
      result = WindowsDeleteString(*a1);
      *a1++ = 0LL;
      --v3;
    }
    while ( v3 );
  }
  return result;
}
