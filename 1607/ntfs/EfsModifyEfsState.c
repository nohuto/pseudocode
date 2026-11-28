/*
 * XREFs of EfsModifyEfsState @ 0x1C02074CC
 * Callers:
 *     EfsFileControl @ 0x1C0204700 (EfsFileControl.c)
 * Callees:
 *     NtfsDecrementCloseCounts @ 0x1C000E9B0 (NtfsDecrementCloseCounts.c)
 *     NtOfsPutData @ 0x1C00E98EC (NtOfsPutData.c)
 *     NtOfsCreateAttributeEx @ 0x1C0133234 (NtOfsCreateAttributeEx.c)
 *     NtOfsFlushAttribute @ 0x1C01FFC40 (NtOfsFlushAttribute.c)
 *     NtOfsMarkFileModified @ 0x1C01FFC88 (NtOfsMarkFileModified.c)
 *     EfsSetEfsStreamInfo @ 0x1C0205170 (EfsSetEfsStreamInfo.c)
 *     EfsReadEfsData @ 0x1C02076D0 (EfsReadEfsData.c)
 *     EfspGetEfsStreamForWrite @ 0x1C0208164 (EfspGetEfsStreamForWrite.c)
 */

__int64 __fastcall EfsModifyEfsState(int a1, __int64 a2, _QWORD *a3)
{
  int EfsData; // ebx
  char *v7; // r14
  int v9; // [rsp+54h] [rbp-44h] BYREF
  BOOL v10; // [rsp+58h] [rbp-40h] BYREF
  __int64 v11; // [rsp+60h] [rbp-38h] BYREF
  PVOID P; // [rsp+68h] [rbp-30h]
  char *v13; // [rsp+70h] [rbp-28h] BYREF
  unsigned int v14; // [rsp+B8h] [rbp+20h] BYREF

  v11 = 0LL;
  P = 0LL;
  v10 = 0;
  v9 = 0;
  v13 = 0LL;
  v14 = 0;
  EfsData = EfsReadEfsData(a2, (int)a3, (__int64)&v9);
  if ( EfsData >= 0 )
  {
    if ( v9 == 0x10000 )
    {
      EfsData = EfspGetEfsStreamForWrite(P, v10, &v13, &v14);
      if ( EfsData >= 0 )
      {
        v10 = a1 == 6;
        v7 = v13;
        EfsData = EfsSetEfsStreamInfo((__int64)v13, v14, 5, (__int64)&v10, 4);
        if ( EfsData >= 0 )
        {
          EfsData = NtOfsCreateAttributeEx((__int64)a3, a2, &ConstantNameB, 0x100u, 2, 1, (PSLIST_ENTRY *)&v11);
          if ( EfsData >= 0 )
          {
            NtOfsPutData((__int64)a3, v11, 0LL, v14, v7);
            NtOfsFlushAttribute(a3, v11, 0);
            NtOfsMarkFileModified((__int64)a3, a2);
          }
        }
      }
    }
    else
    {
      EfsData = -1073741595;
    }
  }
  if ( v11 )
    NtfsDecrementCloseCounts((int)a3, v11, 0, 1, 0, 1, 0LL);
  if ( P )
    ExFreePoolWithTag(P, 0);
  return (unsigned int)EfsData;
}
