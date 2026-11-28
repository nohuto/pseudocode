/*
 * XREFs of ?OnGetFilterCondition@CSizeCategorizer@@MEAAJKPEAPEAUIFilterCondition@@@Z @ 0x1802B9EC0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?CreateFilterConditionRange@@YAJPEBG0AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@2300PEAPEAUIFilterCondition@@@Z @ 0x1802B7E90 (-CreateFilterConditionRange@@YAJPEBG0AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPV.c)
 *     ?CreateFilterConditionValueEx@@YAJPEBG0AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@0PEAPEAUIFilterCondition@@@Z @ 0x1802B7F6C (-CreateFilterConditionValueEx@@YAJPEBG0AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPRO.c)
 */

__int64 __fastcall CSizeCategorizer::OnGetFilterCondition(
        CSizeCategorizer *this,
        UINT a2,
        struct IFilterCondition **a3)
{
  UINT v5; // ebx
  const unsigned __int16 *v6; // rdx
  __int64 v7; // rax
  unsigned int v8; // r9d
  int v9; // ecx
  _DWORD *v10; // r9
  int v11; // r8d
  unsigned int v12; // r9d
  LARGE_INTEGER v13; // rax
  const unsigned __int16 *v15; // [rsp+28h] [rbp-D8h]
  const unsigned __int16 *v16; // [rsp+38h] [rbp-C8h]
  const unsigned __int16 *v17; // [rsp+40h] [rbp-C0h]
  struct tagPROPVARIANT v18; // [rsp+50h] [rbp-B0h] BYREF
  struct tagPROPVARIANT v19; // [rsp+68h] [rbp-98h] BYREF
  WCHAR Buffer[1024]; // [rsp+80h] [rbp-80h] BYREF

  *a3 = 0LL;
  v5 = a2;
  if ( a2 == -10 )
    a2 = 12327;
  LoadStringW(g_hinst, a2, Buffer, 1024);
  v7 = 0LL;
  *(_OWORD *)&v18.vt = 0x15uLL;
  v18.bstrblobVal.pData = 0LL;
  if ( v5 == 12320 )
  {
    v8 = 1;
    return CreateFilterConditionValueEx(
             Buffer,
             v6,
             (const struct _tagpropertykey *)((char *)this + 24),
             v8,
             &v18,
             v15,
             a3);
  }
  v6 = (const unsigned __int16 *)&unk_180640070;
  if ( !*((_DWORD *)this + 38) )
    v6 = &word_1806400C0;
  v9 = -1;
  v10 = v6 + 4;
  v11 = 0;
  do
  {
    if ( v7 >= 5 )
      break;
    if ( v5 == *v10 )
      v9 = v11;
    ++v11;
    ++v7;
    v10 += 4;
  }
  while ( v9 == -1 );
  if ( v9 == -1 )
  {
    v8 = 6;
    v18.hVal.QuadPart = *((_QWORD *)v6 + 8);
    return CreateFilterConditionValueEx(
             Buffer,
             v6,
             (const struct _tagpropertykey *)((char *)this + 24),
             v8,
             &v18,
             v15,
             a3);
  }
  *(_QWORD *)&v19.vt = 21LL;
  v19.bstrblobVal.pData = 0LL;
  if ( v9 )
  {
    v12 = 6;
    v19.hVal.QuadPart = *(_QWORD *)&v6[8 * v9 - 8];
    v13 = *(LARGE_INTEGER *)&v6[8 * v9];
  }
  else
  {
    v19.hVal.QuadPart = 0LL;
    v12 = 4;
    v13 = *(LARGE_INTEGER *)v6;
  }
  v18.hVal = v13;
  return CreateFilterConditionRange(
           Buffer,
           v6,
           (const struct _tagpropertykey *)((char *)this + 24),
           v12,
           &v19,
           (enum tagCONDITION_OPERATION)v15,
           &v18,
           v16,
           v17,
           a3);
}
