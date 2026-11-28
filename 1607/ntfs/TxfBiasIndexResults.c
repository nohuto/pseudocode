/*
 * XREFs of TxfBiasIndexResults @ 0x1C012AFEC
 * Callers:
 *     NtfsQueryViewIndex @ 0x1C012A34C (NtfsQueryViewIndex.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0027710 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TxfBiasIndexResults(
        unsigned int *a1,
        __int64 a2,
        __int64 (__fastcall *a3)(__int64, __int64, _QWORD),
        __int64 a4,
        __int64 a5,
        _DWORD *a6,
        __int64 a7,
        __int64 a8,
        _DWORD *a9,
        _QWORD *a10,
        __int64 *a11)
{
  __int64 v13; // rbp
  __int64 result; // rax
  int v15; // eax
  bool v16; // zf
  _QWORD *v17; // rax
  int v18; // eax

  v13 = 0LL;
  if ( a2 )
    v13 = *(_QWORD *)(a2 + 232);
  if ( !a4 )
  {
    *a10 = a7;
LABEL_5:
    *a11 = a8;
    *a6 = 1;
    result = (__int64)a9;
LABEL_6:
    *(_DWORD *)result = 0;
    return result;
  }
  if ( !a7 )
  {
    if ( *(_QWORD *)(*((_QWORD *)a1 + 1) + 232LL) == v13 )
      v15 = *a1 & 1;
    else
      v15 = *a1 & 2;
    v16 = v15 == 0;
    v17 = a10;
    if ( !v16 )
    {
      *a10 = a4;
LABEL_14:
      *a11 = a5;
LABEL_16:
      *a9 = 1;
      result = (__int64)a6;
      goto LABEL_6;
    }
    goto LABEL_15;
  }
  result = a3(a7, a4, 0LL);
  switch ( (_DWORD)result )
  {
    case 0xFFFFFFFF:
      *a10 = a7;
      goto LABEL_5;
    case 0:
      *a10 = 0LL;
      *a11 = 0LL;
      *a9 = 0;
      *a6 = 0;
      result = *a1;
      if ( *(_QWORD *)(*((_QWORD *)a1 + 1) + 232LL) == v13 )
      {
        if ( (result & 1) == 0 )
          return result;
        result = a8;
        *a10 = a7;
      }
      else
      {
        if ( (result & 2) == 0 )
          return result;
        result = a5;
        *a10 = a4;
      }
      *a11 = result;
      return result;
    case 1:
      if ( *(_QWORD *)(*((_QWORD *)a1 + 1) + 232LL) == v13 )
        v18 = *a1 & 1;
      else
        v18 = *a1 & 2;
      v16 = v18 == 0;
      v17 = a10;
      if ( !v16 )
      {
        *a10 = a4;
        goto LABEL_14;
      }
LABEL_15:
      *v17 = 0LL;
      *a11 = 0LL;
      goto LABEL_16;
  }
  return result;
}
