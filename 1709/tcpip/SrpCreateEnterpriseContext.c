/*
 * XREFs of SrpCreateEnterpriseContext @ 0x1C009E3DC
 * Callers:
 *     GetEnterpriseContext @ 0x1C009E318 (GetEnterpriseContext.c)
 * Callees:
 *     CopyEnterpriseIds @ 0x1C009E504 (CopyEnterpriseIds.c)
 *     EnterpriseContextLibMemAllocPaged @ 0x1C009E948 (EnterpriseContextLibMemAllocPaged.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     RtlUShortAdd @ 0x1C01AF644 (RtlUShortAdd.c)
 */

__int64 __fastcall SrpCreateEnterpriseContext(
        unsigned __int64 a1,
        unsigned int a2,
        const UNICODE_STRING *a3,
        _UNICODE_STRING **a4)
{
  unsigned __int64 v6; // rbp
  _UNICODE_STRING *v7; // rsi
  int v8; // r9d
  unsigned int v9; // r14d
  NTSTATUS v10; // ebx
  unsigned int v11; // r15d
  unsigned int v12; // eax
  unsigned int v13; // r13d
  _UNICODE_STRING *v14; // rax
  unsigned __int64 v16; // rax
  USHORT *p_Length; // r15
  USHORT v18; // cx
  unsigned int v19; // r10d
  int v20; // r11d
  unsigned int v21; // edx
  unsigned int v22; // eax
  USHORT pusResult[28]; // [rsp+20h] [rbp-38h] BYREF

  v6 = a1;
  v7 = 0LL;
  if ( a4 && (!a2 || a3) && (a1 & 0xFFFFFFFFFFFFFF00uLL) == 0 )
  {
    if ( !a2 && (a1 & 0xA) != 0 && (a1 & 1) == 0 )
      v6 = a1 & 0xFFFFFFFFFFFFFFF5uLL;
    *a4 = 0LL;
    v8 = -1;
    v9 = 0;
    if ( a2 && a3 )
    {
      v16 = 16LL * a2;
      v10 = v16 > 0xFFFFFFFF ? 0xC0000095 : 0;
      if ( v16 <= 0xFFFFFFFF )
      {
        p_Length = &a3->Length;
        while ( 1 )
        {
          v18 = *p_Length;
          pusResult[0] = 0;
          v10 = RtlUShortAdd(v18, 2u, pusResult);
          if ( v10 < 0 )
            break;
          v21 = v19 + pusResult[0];
          v22 = v8;
          if ( v21 >= v19 )
            v22 = v19 + pusResult[0];
          v10 = v21 < v19 ? 0xC0000095 : 0;
          if ( v21 < v19 )
            break;
          p_Length += 8;
          if ( v20 + 1 >= a2 )
          {
            v9 = v22;
            break;
          }
        }
      }
    }
    else
    {
      v10 = 0;
    }
    if ( v10 < 0 )
      return (unsigned int)v10;
    v11 = v9 + 32;
    if ( v9 + 32 >= v9 )
      v8 = v9 + 32;
    v10 = v11 < v9 ? 0xC0000095 : 0;
    if ( v11 >= v9 )
    {
      v12 = v8 - 16;
      if ( !a2 )
        v12 = v8;
      v13 = v12;
      v14 = (_UNICODE_STRING *)EnterpriseContextLibMemAllocPaged(v12);
      v7 = v14;
      if ( !v14 )
        return (unsigned int)-1073741801;
      memset(v14, 0, v13);
      *(_DWORD *)&v7->Length = 1;
      v7->Buffer = (PWCH)v6;
      *(_DWORD *)(&v7->MaximumLength + 1) = a2;
      CopyEnterpriseIds(v7 + 1, a3);
      *a4 = v7;
      if ( v11 >= v9 )
        return (unsigned int)v10;
    }
    if ( v7 )
      ExFreePoolWithTag(v7, 0);
    return (unsigned int)v10;
  }
  return 3221225485LL;
}
