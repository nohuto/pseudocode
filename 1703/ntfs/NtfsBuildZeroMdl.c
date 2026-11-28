/*
 * XREFs of NtfsBuildZeroMdl @ 0x1C0022BB8
 * Callers:
 *     NtfsWriteBytes @ 0x1C000416C (NtfsWriteBytes.c)
 *     NtfsAllocateCompressionBuffer @ 0x1C001BBB4 (NtfsAllocateCompressionBuffer.c)
 *     NtfsSetEndOfFileInfo @ 0x1C00FA2AC (NtfsSetEndOfFileInfo.c)
 * Callees:
 *     <none>
 */

PMDL __fastcall NtfsBuildZeroMdl(__int64 a1, ULONG a2)
{
  ULONG v2; // ebx
  PMDL Mdl; // rdi
  __int64 ByteCount; // rbx
  CSHORT MdlFlags; // ax
  unsigned __int64 v7; // r9
  unsigned int v8; // r8d
  __int64 v9; // rcx

  v2 = a2;
  Mdl = IoAllocateMdl(VirtualAddress, a2, 0, 0, 0LL);
  if ( !Mdl )
  {
    do
    {
      if ( v2 <= 0x1000 )
        break;
      v2 = (v2 >> 1) & 0x7FFFF000;
      if ( v2 < 0x1000 )
        v2 = 4096;
      Mdl = IoAllocateMdl(VirtualAddress, v2, 0, 0, 0LL);
    }
    while ( !Mdl );
    if ( !Mdl )
      return 0LL;
  }
  if ( v2 == 4096 )
  {
    MmBuildMdlForNonPagedPool(Mdl);
  }
  else
  {
    ByteCount = Mdl->ByteCount;
    Mdl->ByteCount = 4096;
    MmBuildMdlForNonPagedPool(Mdl);
    MdlFlags = Mdl->MdlFlags;
    Mdl->MappedSystemVa = 0LL;
    Mdl->StartVa = 0LL;
    v7 = (unsigned __int64)(ByteCount + 4095) >> 12;
    Mdl->MdlFlags = MdlFlags & 0xFFF9 | 2;
    v8 = 1;
    Mdl->ByteCount = ByteCount;
    if ( v7 > 1 )
    {
      v9 = 1LL;
      do
      {
        ++v8;
        *((_QWORD *)&Mdl[1].Next + v9) = Mdl[1].Next;
        v9 = v8;
      }
      while ( v8 < v7 );
    }
    MmMdlPageContentsState(Mdl, 1LL);
  }
  return Mdl;
}
