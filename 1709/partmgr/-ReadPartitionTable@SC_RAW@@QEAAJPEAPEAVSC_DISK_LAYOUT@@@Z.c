/*
 * XREFs of ?ReadPartitionTable@SC_RAW@@QEAAJPEAPEAVSC_DISK_LAYOUT@@@Z @ 0x1C000962C
 * Callers:
 *     ?ReadPartitionTable@SC_DISK@@QEAAJPEAPEAVSC_DISK_LAYOUT@@@Z @ 0x1C00062E4 (-ReadPartitionTable@SC_DISK@@QEAAJPEAPEAVSC_DISK_LAYOUT@@@Z.c)
 * Callees:
 *     ?CheckSum@MBR_HEADER@@QEAAKXZ @ 0x1C0004ED8 (-CheckSum@MBR_HEADER@@QEAAKXZ.c)
 *     ?Allocate@SC_ENV@@SAPEAX_K@Z @ 0x1C0006854 (-Allocate@SC_ENV@@SAPEAX_K@Z.c)
 *     memset @ 0x1C0009F00 (memset.c)
 */

__int64 __fastcall SC_RAW::ReadPartitionTable(SC_RAW *this, struct SC_DISK_LAYOUT **a2)
{
  __int64 v2; // rax
  unsigned int v4; // edi
  const __m128i *v6; // rsi
  unsigned int *v7; // rax
  unsigned int *v8; // rbx
  __int64 v10; // rdx
  char v11; // r8

  v2 = *(_QWORD *)this;
  v4 = 0;
  *a2 = 0LL;
  v6 = *(const __m128i **)(v2 + 192);
  v7 = (unsigned int *)SC_ENV::Allocate(0xC0uLL);
  v8 = v7;
  if ( v7 )
  {
    memset(v7, 0, 0xC0uLL);
    if ( *(_DWORD *)(*(_QWORD *)this + 152LL) == 11 || v6[31].m128i_i16[7] == -21931 )
    {
      *v8 = 0;
      v8[1] = 1;
      v8[2] = 1;
      v8[3] = MBR_HEADER::CheckSum(v6);
      v8[12] = 0;
      *((_QWORD *)v8 + 7) = 0LL;
      v10 = *(_QWORD *)(*(_QWORD *)this + 176LL) << *(_DWORD *)(*(_QWORD *)this + 172LL);
      v8[18] = -1;
      *((_QWORD *)v8 + 8) = v10;
      *((_WORD *)v8 + 40) = 4;
      *((_BYTE *)v8 + 82) = v11;
      v8[21] = 0;
      *((_QWORD *)v8 + 11) = v8[2];
      *((_QWORD *)v8 + 12) = 0LL;
    }
    else
    {
      *(_QWORD *)v8 = 0LL;
      v8[2] = 0;
      v8[3] = MBR_HEADER::CheckSum(v6);
    }
    *a2 = (struct SC_DISK_LAYOUT *)v8;
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return v4;
}
