/*
 * XREFs of sub_180531B90 @ 0x180531B90
 * Callers:
 *     sub_180531870 @ 0x180531870 (sub_180531870.c)
 *     sub_180531938 @ 0x180531938 (sub_180531938.c)
 *     sub_180531A00 @ 0x180531A00 (sub_180531A00.c)
 *     sub_180531AC8 @ 0x180531AC8 (sub_180531AC8.c)
 * Callees:
 *     <none>
 */

char __fastcall sub_180531B90(HMODULE a1, const CHAR *a2, PVOID *a3)
{
  FARPROC ProcAddress; // rax

  ProcAddress = GetProcAddress(a1, a2);
  if ( ProcAddress )
  {
    *a3 = EncodePointer(ProcAddress);
    LOBYTE(ProcAddress) = 1;
  }
  return (char)ProcAddress;
}
