/*
 * XREFs of sub_180130CB0 @ 0x180130CB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180130D94 @ 0x180130D94 (sub_180130D94.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     memset @ 0x18015A7FE (memset.c)
 */

void *sub_180130CB0()
{
  __int64 v1; // rax
  CHAR *i; // r8
  HMODULE phModule; // [rsp+20h] [rbp-138h] BYREF
  CHAR Filename[272]; // [rsp+30h] [rbp-128h] BYREF

  if ( !byte_18075FBD4 )
  {
    memset(&unk_18075FC60, 0, 0x40uLL);
    phModule = 0LL;
    if ( GetModuleHandleExW(6u, (LPCWSTR)sub_18015A950, &phModule) && GetModuleFileNameA(phModule, Filename, 0x104u) )
    {
      v1 = -1LL;
      do
        ++v1;
      while ( Filename[v1] );
      for ( i = &Filename[v1]; i > Filename && *(i - 1) != 92; --i )
        ;
      sub_180130D94(&unk_18075FC60, 64LL);
    }
    byte_18075FBD4 = 1;
  }
  return &unk_18075FC60;
}
