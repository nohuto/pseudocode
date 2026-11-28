/*
 * XREFs of ?RemoveValues@CUASession@@UEAAXPEBUSNMaxEntry@@@Z @ 0x1804D3620
 * Callers:
 *     ?DeleteEntry2@CUADBLog@@QEAAJPEBGH@Z @ 0x1804D27F8 (-DeleteEntry2@CUADBLog@@QEAAJPEBGH@Z.c)
 * Callees:
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 */

void __fastcall CUASession::RemoveValues(CUASession *this, const struct SNMaxEntry *a2)
{
  const WCHAR *v2; // rbp
  WCHAR *v3; // rdi
  __int64 v5; // rsi

  v2 = (const WCHAR *)((char *)a2 + 12);
  *((_DWORD *)this + 5) -= *((_DWORD *)a2 + 2);
  v3 = (WCHAR *)((char *)this + 24);
  *((_DWORD *)this + 3) -= *(_DWORD *)a2;
  v5 = 3LL;
  *((_DWORD *)this + 4) -= *((_DWORD *)a2 + 1);
  do
  {
    if ( CompareStringOrdinal(v2, -1, v3 + 6, -1, 1) == 2 )
    {
      *((_DWORD *)this + 405) |= 4u;
      memset_0(v3, 0, 0x214uLL);
    }
    v3 += 266;
    --v5;
  }
  while ( v5 );
}
