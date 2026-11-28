/*
 * XREFs of SrpCreateEnterpriseContext @ 0x1C005EEBC
 * Callers:
 *     GetEnterpriseContext @ 0x1C005EDF8 (GetEnterpriseContext.c)
 * Callees:
 *     CopyEnterpriseIds @ 0x1C005EFE4 (CopyEnterpriseIds.c)
 *     memset @ 0x1C00C1640 (memset.c)
 */

__int64 __fastcall SrpCreateEnterpriseContext(
        unsigned __int64 a1,
        unsigned int a2,
        const UNICODE_STRING *a3,
        _UNICODE_STRING **a4)
{
  unsigned int v4; // r12d
  unsigned __int64 v8; // rbp
  _UNICODE_STRING *v9; // rdi
  unsigned int v10; // r11d
  int v11; // r10d
  signed int v12; // ebx
  unsigned int v13; // eax
  unsigned int v14; // eax
  unsigned int v15; // r15d
  _UNICODE_STRING *PoolWithTag; // rax
  unsigned int v18; // r8d
  const UNICODE_STRING *v19; // r15
  unsigned int v20; // ecx
  unsigned int v21; // edx
  int v22; // eax

  v4 = 0;
  v8 = a1;
  v9 = 0LL;
  if ( a4 && (!a2 || a3) && (a1 & 0xFFFFFFFFFFFFFF00uLL) == 0 )
  {
    if ( !a2 && (a1 & 0xA) != 0 && (a1 & 1) == 0 )
      v8 = a1 & 0xFFFFFFFFFFFFFFF5uLL;
    *a4 = 0LL;
    v10 = 0;
    v11 = -1;
    if ( a2 && a3 )
    {
      v18 = 16 * a2;
      if ( 16 * (unsigned __int64)a2 <= 0xFFFFFFFF )
      {
        v19 = a3;
        while ( (unsigned __int16)(v19->Length + 2) >= v19->Length )
        {
          v20 = v18;
          v21 = v18 + (unsigned __int16)(v19->Length + 2);
          v22 = -1;
          if ( v21 >= v18 )
            v22 = v18 + (unsigned __int16)(v19->Length + 2);
          v18 = v22;
          v12 = v21 < v20 ? 0xC0000095 : 0;
          if ( v21 < v20 )
            goto LABEL_9;
          ++v4;
          ++v19;
          if ( v4 >= a2 )
          {
            v10 = v22;
            goto LABEL_9;
          }
        }
      }
      return (unsigned int)-1073741675;
    }
    v12 = 0;
LABEL_9:
    if ( v12 >= 0 )
    {
      v13 = v10 + 32;
      if ( v10 + 32 >= v10 )
        v11 = v10 + 32;
      v12 = v13 < v10 ? 0xC0000095 : 0;
      if ( v13 < v10 )
        goto LABEL_17;
      v14 = v11 - 16;
      if ( !a2 )
        v14 = v11;
      v15 = v14;
      PoolWithTag = (_UNICODE_STRING *)ExAllocatePoolWithTag(NonPagedPool, v14, 0x74436E45u);
      v9 = PoolWithTag;
      if ( PoolWithTag )
      {
        memset(PoolWithTag, 0, v15);
        *(_DWORD *)&v9->Length = 1;
        v9->Buffer = (PWCH)v8;
        *(_DWORD *)(&v9->MaximumLength + 1) = a2;
        CopyEnterpriseIds(v9 + 1, a3);
        *a4 = v9;
LABEL_17:
        if ( v12 < 0 )
        {
          if ( v9 )
            ExFreePoolWithTag(v9, 0);
        }
        return (unsigned int)v12;
      }
      return (unsigned int)-1073741801;
    }
    return (unsigned int)v12;
  }
  return 3221225485LL;
}
