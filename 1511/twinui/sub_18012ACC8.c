/*
 * XREFs of sub_18012ACC8 @ 0x18012ACC8
 * Callers:
 *     sub_18012ABDC @ 0x18012ABDC (sub_18012ABDC.c)
 * Callees:
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     LocalFree @ 0x18014BE9E (LocalFree.c)
 *     LocalAlloc @ 0x18014BEAA (LocalAlloc.c)
 */

__int64 __fastcall sub_18012ACC8(PSID pSourceSid, _QWORD *a2)
{
  signed __int32 v4; // ebx
  DWORD LengthSid; // ebp
  HLOCAL v6; // rax
  void *v7; // rdi

  *a2 = 0LL;
  v4 = -2147024809;
  if ( IsValidSid(pSourceSid) )
  {
    LengthSid = GetLengthSid(pSourceSid);
    v4 = -2147024882;
    v6 = LocalAlloc(0x40u, LengthSid);
    v7 = v6;
    if ( v6 )
    {
      if ( CopySid(LengthSid, v6, pSourceSid) )
      {
        v4 = 0;
      }
      else
      {
        v4 = sub_1800B1F90();
        if ( v4 < 0 )
        {
          LocalFree(v7);
          return (unsigned int)v4;
        }
      }
      *a2 = v7;
    }
  }
  return (unsigned int)v4;
}
