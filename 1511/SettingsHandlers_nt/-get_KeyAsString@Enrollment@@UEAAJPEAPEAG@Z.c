/*
 * XREFs of ?get_KeyAsString@Enrollment@@UEAAJPEAPEAG@Z @ 0x1802630E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Enrollment::get_KeyAsString(Enrollment *this, unsigned __int16 **a2)
{
  unsigned int v2; // ebx
  const OLECHAR *v3; // rcx
  __int64 v4; // rax
  unsigned __int16 *v6; // rax

  v2 = 0;
  v3 = (const OLECHAR *)((char *)this + 150);
  *a2 = 0LL;
  v4 = -1LL;
  do
    ++v4;
  while ( v3[v4] );
  if ( !v4 )
    return 1;
  v6 = (unsigned __int16 *)SysAllocString(v3);
  *a2 = v6;
  if ( !v6 )
    return 1;
  return v2;
}
