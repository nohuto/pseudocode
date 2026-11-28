/*
 * XREFs of PciKsrRestorePersistentContext @ 0x1C00583F4
 * Callers:
 *     DriverEntry @ 0x1C005740C (DriverEntry.c)
 * Callees:
 *     <none>
 */

void __fastcall PciKsrRestorePersistentContext(__int64 a1)
{
  PMDL Mdl; // rax
  struct _MDL *v2; // rbx
  unsigned int v3; // r9d
  unsigned __int64 v4; // rcx
  __int64 v5; // rdx
  _DWORD *v6; // rax
  __int64 v7; // rcx
  int v8; // eax
  char v9; // [rsp+48h] [rbp+10h] BYREF
  unsigned __int64 v10; // [rsp+50h] [rbp+18h] BYREF

  if ( (int)KsrClaimPersistedMemory(&GUID_PCI_KSR_CONTEXT, a1, &v10, 1LL, 1, &v9) >= 0 )
  {
    Mdl = IoAllocateMdl(0LL, (unsigned int)(v10 >> 40) << 12, 0, 0, 0LL);
    v2 = Mdl;
    if ( Mdl )
    {
      Mdl->MdlFlags |= 2u;
      v3 = 0;
      v4 = v10;
      if ( (v10 & 0xFFFFFF0000000000uLL) != 0 )
      {
        v5 = 0LL;
        do
        {
          ++v3;
          *((_QWORD *)&Mdl[1].Next + v5) = v5 + (v4 & 0xFFFFFFFFFFLL);
          v4 = v10;
          v5 = v3;
        }
        while ( v3 < v10 >> 40 );
      }
      v6 = MmMapLockedPagesSpecifyCache(Mdl, 0, MmCached, 0LL, 0, 0x40000010u);
      if ( v6 )
      {
        v7 = (__int64)(v6 + 3);
        v8 = v6[2];
        PciKsrData = v7;
        PciKsrDataCount = v8;
      }
      IoFreeMdl(v2);
    }
  }
}
