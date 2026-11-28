/*
 * XREFs of SrpCreateEnterpriseContext @ 0x1C0052E74
 * Callers:
 *     GetEnterpriseContext @ 0x1C00527F0 (GetEnterpriseContext.c)
 * Callees:
 *     memset @ 0x1C002A640 (memset.c)
 *     CalcEnterpriseIdsBufferSize @ 0x1C005263C (CalcEnterpriseIdsBufferSize.c)
 *     CopyEnterpriseIds @ 0x1C00526D8 (CopyEnterpriseIds.c)
 */

__int64 __fastcall SrpCreateEnterpriseContext(
        unsigned __int64 a1,
        unsigned int a2,
        UNICODE_STRING *a3,
        _UNICODE_STRING **a4)
{
  unsigned __int64 v7; // rsi
  _UNICODE_STRING *v8; // rbx
  signed int v9; // edi
  SIZE_T v10; // rdx
  unsigned int v11; // eax
  size_t v12; // r12
  _UNICODE_STRING *PoolWithTag; // rax
  unsigned int v15; // [rsp+68h] [rbp+20h] BYREF

  v7 = a1;
  v8 = 0LL;
  if ( a4 && (!a2 || a3) && (a1 & 0xFFFFFFFFFFFFFF00uLL) == 0 )
  {
    if ( !a2 && (a1 & 0xA) != 0 && (a1 & 1) == 0 )
      v7 = a1 & 0xFFFFFFFFFFFFFFF5uLL;
    *a4 = 0LL;
    v9 = CalcEnterpriseIdsBufferSize(a2, a3, &v15);
    if ( v9 < 0 )
      return (unsigned int)v9;
    v10 = 0xFFFFFFFFLL;
    v11 = v15 + 32;
    if ( v15 + 32 >= v15 )
      v10 = v11;
    v9 = v11 < v15 ? 0xC0000095 : 0;
    if ( v11 >= v15 )
    {
      if ( a2 )
        v10 = (unsigned int)(v10 - 16);
      v12 = (unsigned int)v10;
      PoolWithTag = (_UNICODE_STRING *)ExAllocatePoolWithTag(NonPagedPool, v10, 0x74436E45u);
      v8 = PoolWithTag;
      if ( !PoolWithTag )
        return (unsigned int)-1073741801;
      memset(PoolWithTag, 0, v12);
      *(_DWORD *)&v8->Length = 1;
      v8->Buffer = (PWCH)v7;
      *(_DWORD *)(&v8->MaximumLength + 1) = a2;
      CopyEnterpriseIds(v8 + 1, a3, a2);
      *a4 = v8;
    }
    if ( v9 < 0 )
    {
      if ( v8 )
        ExFreePoolWithTag(v8, 0);
    }
    return (unsigned int)v9;
  }
  return 3221225485LL;
}
