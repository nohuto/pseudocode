/*
 * XREFs of EfsModifyEfsState @ 0x1C0212D10
 * Callers:
 *     EfsFileControl @ 0x1C020F660 (EfsFileControl.c)
 * Callees:
 *     NtfsDecrementCloseCounts @ 0x1C0009100 (NtfsDecrementCloseCounts.c)
 *     NtOfsPutData @ 0x1C00D6EEC (NtOfsPutData.c)
 *     NtOfsCreateAttributeEx @ 0x1C014B3E4 (NtOfsCreateAttributeEx.c)
 *     NtOfsFlushAttribute @ 0x1C020C784 (NtOfsFlushAttribute.c)
 *     NtOfsMarkFileModified @ 0x1C020C7D0 (NtOfsMarkFileModified.c)
 *     EfsSetEfsStreamInfo @ 0x1C0210290 (EfsSetEfsStreamInfo.c)
 *     EfsReadEfsData @ 0x1C0212F20 (EfsReadEfsData.c)
 *     EfspGetEfsStreamForWrite @ 0x1C0213A10 (EfspGetEfsStreamForWrite.c)
 */

__int64 __fastcall EfsModifyEfsState(int a1, __int64 a2, __int64 a3)
{
  int EfsData; // ebx
  __int64 *v7; // r14
  __int64 v8; // r8
  int v10; // [rsp+54h] [rbp-44h] BYREF
  BOOL v11; // [rsp+58h] [rbp-40h] BYREF
  __int64 v12; // [rsp+60h] [rbp-38h] BYREF
  PVOID P; // [rsp+68h] [rbp-30h]
  __int64 *v14; // [rsp+70h] [rbp-28h] BYREF
  unsigned int v15; // [rsp+B8h] [rbp+20h] BYREF

  v12 = 0LL;
  P = 0LL;
  v11 = 0;
  v10 = 0;
  v14 = 0LL;
  v15 = 0;
  EfsData = EfsReadEfsData(a2, a3, (__int64)&v10);
  if ( EfsData >= 0 )
  {
    if ( v10 == 0x10000 )
    {
      EfsData = EfspGetEfsStreamForWrite(P, v11, &v14, &v15);
      if ( EfsData >= 0 )
      {
        v11 = a1 == 6;
        v7 = v14;
        EfsData = EfsSetEfsStreamInfo((__int64)v14, v15, 5, (__int64)&v11, 4);
        if ( EfsData >= 0 )
        {
          EfsData = NtOfsCreateAttributeEx(a3, a2, &ConstantNameB, 0x100u, 2, 1, (PSLIST_ENTRY *)&v12);
          if ( EfsData >= 0 )
          {
            NtOfsPutData(a3, v12, 0LL, v15, v7);
            NtOfsFlushAttribute(a3, v12, 0);
            NtOfsMarkFileModified(a3, a2, v8, 0x40000u);
          }
        }
      }
    }
    else
    {
      EfsData = -1073741595;
    }
  }
  if ( v12 )
    NtfsDecrementCloseCounts(a3, v12, 0, 1, 0, 1, 0LL);
  if ( P )
    ExFreePoolWithTag(P, 0);
  return (unsigned int)EfsData;
}
