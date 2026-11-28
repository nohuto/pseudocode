/*
 * XREFs of TelpCeipIsOptedInImpl @ 0x1800BF2F4
 * Callers:
 *     CeipIsOptedIn @ 0x1800A1160 (CeipIsOptedIn.c)
 * Callees:
 *     sub_1800BF298 @ 0x1800BF298 (sub_1800BF298.c)
 */

__int64 __fastcall TelpCeipIsOptedInImpl(__int64 a1, __int64 a2)
{
  LSTATUS v2; // eax
  __int64 v3; // rdx
  unsigned int v4; // ebx
  __int64 v5; // rdx
  LSTATUS v6; // eax
  int v8; // [rsp+30h] [rbp+8h] BYREF

  v2 = sub_1800BF298(&v8, a2, L"Software\\Policies\\Microsoft\\Windows\\DataCollection", L"AllowTelemetry");
  v4 = 0;
  if ( v2 == -2147024894 )
  {
    v2 = sub_1800BF298(
           &v8,
           v3,
           L"Software\\Policies\\Microsoft\\Windows\\DataCollection",
           L"AllowTelemetry_PolicyManager");
    if ( v2 == -2147024894 )
    {
      v8 = 3;
      v6 = sub_1800BF298(
             &v8,
             v5,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\DataCollection",
             L"AllowTelemetry");
      if ( (int)(v6 + 0x80000000) >= 0 && v6 != -2147024894 )
        return 0LL;
      v2 = 0;
    }
  }
  if ( v2 < 0 )
    return 0LL;
  LOBYTE(v4) = v8 >= 2;
  return v4;
}
