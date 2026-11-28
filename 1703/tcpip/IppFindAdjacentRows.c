/*
 * XREFs of IppFindAdjacentRows @ 0x1C016E9F8
 * Callers:
 *     IppAddRttSampleToLocationTable @ 0x1C016E1A0 (IppAddRttSampleToLocationTable.c)
 *     IppMatchRttRow @ 0x1C016EF88 (IppMatchRttRow.c)
 * Callees:
 *     IN6_IS_ADDR_V4MAPPED @ 0x1C0051840 (IN6_IS_ADDR_V4MAPPED.c)
 *     CommonPrefixLength @ 0x1C0077C9C (CommonPrefixLength.c)
 *     memcmp @ 0x1C00C0FF0 (memcmp.c)
 */

int __fastcall IppFindAdjacentRows(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v6; // rdi
  unsigned __int16 v7; // r14
  unsigned __int16 v8; // r15
  __int64 v9; // r10
  __int16 v10; // bp
  int result; // eax
  __int64 v12; // rbx
  bool v13; // zf
  int v14; // [rsp+28h] [rbp-80h]
  int v15; // [rsp+40h] [rbp-68h] BYREF
  int v16; // [rsp+44h] [rbp-64h]
  void *Buf1; // [rsp+48h] [rbp-60h]
  __int64 v18; // [rsp+50h] [rbp-58h] BYREF
  _QWORD v19[10]; // [rsp+58h] [rbp-50h] BYREF

  Buf1 = (void *)(a2 + 8);
  v6 = a2;
  v7 = 0;
  v8 = 0;
  if ( IN6_IS_ADDR_V4MAPPED((const IN6_ADDR *)(a2 + 8)) )
    v10 = 2;
  else
    v10 = 23;
  v15 = 1;
  memset(v19, 0, 24);
  do
  {
    LOWORD(v14) = 0;
    result = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD *, _QWORD, int, int *, __int64 *))PtEnumOverTable)(
               *(_QWORD *)(v9 + 72),
               0LL,
               0LL,
               v19,
               0LL,
               v14,
               &v15,
               &v18);
    v16 = result;
    if ( !v15 )
      break;
    v12 = v18;
    if ( !v18 )
      break;
    if ( v18 != v6 )
    {
      v13 = IN6_IS_ADDR_V4MAPPED((const IN6_ADDR *)(v18 + 8)) == 0;
      result = 2;
      if ( v13 )
        result = 23;
      if ( v10 == (_WORD)result )
      {
        if ( memcmp(Buf1, (const void *)(v12 + 24), 0x10uLL) <= 0 )
        {
          result = memcmp((const void *)(a2 + 24), (const void *)(v12 + 8), 0x10uLL);
          if ( result >= 0 )
            return result;
          result = CommonPrefixLength(a2 + 24, v12 + 8, 16);
          if ( *(_QWORD *)a4 && (unsigned __int16)result <= v8 )
          {
            if ( (_WORD)result == v8 )
            {
              result = memcmp((const void *)(v12 + 8), (const void *)(*(_QWORD *)a4 + 8LL), 0x10uLL);
              v6 = a2;
              if ( result < 0 )
                *(_QWORD *)a4 = v12;
              goto LABEL_15;
            }
          }
          else
          {
            v8 = result;
            *(_QWORD *)a4 = v12;
          }
        }
        else
        {
          result = CommonPrefixLength((__int64)Buf1, v12 + 24, 16);
          if ( *(_QWORD *)a3 && (unsigned __int16)result <= v7 )
          {
            if ( (_WORD)result == v7 )
            {
              result = memcmp((const void *)(v12 + 24), (const void *)(*(_QWORD *)a3 + 24LL), 0x10uLL);
              v6 = a2;
              if ( result > 0 )
                *(_QWORD *)a3 = v12;
              goto LABEL_15;
            }
          }
          else
          {
            v7 = result;
            *(_QWORD *)a3 = v12;
          }
        }
      }
      v6 = a2;
    }
LABEL_15:
    v9 = a1;
  }
  while ( v16 != -1073741197 );
  return result;
}
