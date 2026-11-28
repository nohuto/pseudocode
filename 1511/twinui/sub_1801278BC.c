/*
 * XREFs of sub_1801278BC @ 0x1801278BC
 * Callers:
 *     sub_1800EE320 @ 0x1800EE320 (sub_1800EE320.c)
 *     sub_1800F0270 @ 0x1800F0270 (sub_1800F0270.c)
 *     sub_180127824 @ 0x180127824 (sub_180127824.c)
 *     sub_1801E2C00 @ 0x1801E2C00 (sub_1801E2C00.c)
 * Callees:
 *     sub_18011F294 @ 0x18011F294 (sub_18011F294.c)
 *     sub_18014B670 @ 0x18014B670 (sub_18014B670.c)
 */

__int64 (__fastcall **__fastcall sub_1801278BC(_QWORD *a1))()
{
  __int64 (__fastcall **result)(); // rax
  __int64 (__fastcall **v3)(); // rbx
  volatile signed __int32 *v4; // rcx

  try
  {
    result = (__int64 (__fastcall **)())sub_18014B670(0x18uLL);
    v3 = result;
    if ( result )
    {
      *((_DWORD *)result + 2) = 1;
      *((_DWORD *)result + 3) = 1;
      result = off_1806118C0;
      *v3 = (__int64 (__fastcall *)())off_1806118C0;
      v3[2] = 0LL;
    }
    else
    {
      v3 = 0LL;
    }
    v4 = (volatile signed __int32 *)a1[1];
    if ( v4 )
      result = (__int64 (__fastcall **)())sub_18011F294(v4);
    a1[1] = v3;
    *a1 = 0LL;
  }
  catch ( ... )
  {
    operator delete(0LL);
    throw;
  }
  return result;
}
