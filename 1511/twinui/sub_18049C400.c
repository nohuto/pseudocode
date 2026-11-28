/*
 * XREFs of sub_18049C400 @ 0x18049C400
 * Callers:
 *     <none>
 * Callees:
 *     sub_18049C480 @ 0x18049C480 (sub_18049C480.c)
 */

__int64 sub_18049C400()
{
  unsigned int v0; // ebx
  _DWORD *v1; // rcx

  v0 = 0;
  v1 = &unk_18060A800;
  while ( *v1 != 1 )
  {
    v1 += 14;
    if ( v1 == (_DWORD *)&unk_18060A988 )
      return v0;
  }
  LOBYTE(v0) = (unsigned __int8)sub_18049C480() != 0;
  return v0;
}
