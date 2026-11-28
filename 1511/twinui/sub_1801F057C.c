/*
 * XREFs of sub_1801F057C @ 0x1801F057C
 * Callers:
 *     sub_1801F0114 @ 0x1801F0114 (sub_1801F0114.c)
 * Callees:
 *     sub_1801F0694 @ 0x1801F0694 (sub_1801F0694.c)
 */

char sub_1801F057C()
{
  NTSTATUS v0; // eax
  char v1; // bl
  BOOLEAN IsPortable; // [rsp+30h] [rbp+8h] BYREF

  v0 = RtlCheckPortableOperatingSystem(&IsPortable);
  v1 = 0;
  if ( v0 == -1073741275 )
  {
    v0 = 0;
    IsPortable = 0;
  }
  if ( RtlNtStatusToDosError(v0) || !IsPortable )
  {
    if ( (unsigned __int8)sub_1801F0694() )
      return 1;
  }
  return v1;
}
