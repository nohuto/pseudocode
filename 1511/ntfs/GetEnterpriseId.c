/*
 * XREFs of GetEnterpriseId @ 0x1C0016E40
 * Callers:
 *     SrpGetEnterpriseId @ 0x1C0016CEC (SrpGetEnterpriseId.c)
 * Callees:
 *     GetPointersOfAttributesValues @ 0x1C0016F28 (GetPointersOfAttributesValues.c)
 *     QueryFlags @ 0x1C0016FBC (QueryFlags.c)
 *     QueryAttributes @ 0x1C001709C (QueryAttributes.c)
 *     memset @ 0x1C00291C0 (memset.c)
 */

__int64 __fastcall GetEnterpriseId(__int64 a1, _UNICODE_STRING **a2)
{
  PCUNICODE_STRING v2; // r15
  _UNICODE_STRING *v5; // r14
  int v6; // esi
  int v7; // edi
  PVOID v8; // r13
  unsigned int v10; // r10d
  unsigned int v11; // ecx
  int v12; // r8d
  _WORD *p_Length; // r9
  unsigned int v14; // edx
  _UNICODE_STRING *PoolWithTag; // rax
  WCHAR *v16; // rdi
  USHORT v17; // bx
  __int64 v18; // [rsp+30h] [rbp-10h] BYREF
  int v19; // [rsp+88h] [rbp+48h] BYREF
  PVOID P; // [rsp+90h] [rbp+50h] BYREF
  PCUNICODE_STRING SourceString; // [rsp+98h] [rbp+58h] BYREF

  v2 = 0LL;
  v18 = 0LL;
  v5 = 0LL;
  if ( a2 )
  {
    *a2 = 0LL;
    v6 = QueryFlags(a1, &v18);
    if ( v6 < 0 )
      return (unsigned int)v6;
    P = 0LL;
    v19 = 0;
    SourceString = 0LL;
    v7 = 0;
    v8 = 0LL;
    v6 = QueryAttributes(a1, 2LL, &P);
    if ( v6 < 0 )
    {
      if ( P )
        ExFreePoolWithTag(P, 0);
    }
    else
    {
      v8 = P;
      GetPointersOfAttributesValues((_DWORD)P, 0, 0, (unsigned int)&v19, (__int64)&SourceString);
      v7 = v19;
      v2 = SourceString;
    }
    if ( v6 >= 0 )
    {
      if ( (v18 & 2) == 0 && v7 == 1 )
      {
        v10 = 0;
        if ( v2 )
        {
          v11 = 16;
          v12 = 0;
          p_Length = &v2->Length;
          while ( (unsigned __int16)(*p_Length + 2) >= *p_Length )
          {
            v14 = v11 + (unsigned __int16)(*p_Length + 2);
            if ( v14 < v11 )
              break;
            ++v12;
            p_Length += 8;
            v11 = v14;
            if ( v12 )
            {
              v10 = v14;
              goto LABEL_22;
            }
          }
          v6 = -1073741675;
        }
        else
        {
LABEL_22:
          v6 = 0;
        }
        PoolWithTag = (_UNICODE_STRING *)ExAllocatePoolWithTag(PagedPool, v10, 0x74436E45u);
        v5 = PoolWithTag;
        if ( !PoolWithTag )
        {
          v6 = -1073741801;
          goto LABEL_9;
        }
        v16 = (WCHAR *)&PoolWithTag[1];
        v17 = v2->Length + 2;
        memset(&PoolWithTag[1], 0, v17);
        v5->MaximumLength = v17;
        v5->Length = 0;
        v5->Buffer = v16;
        RtlCopyUnicodeString(v5, v2);
      }
      *a2 = v5;
    }
LABEL_9:
    if ( v8 )
      ExFreePoolWithTag(v8, 0);
    if ( v6 < 0 )
    {
      if ( v5 )
        ExFreePoolWithTag(v5, 0);
    }
    return (unsigned int)v6;
  }
  return 3221225485LL;
}
