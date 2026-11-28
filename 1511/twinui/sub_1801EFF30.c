/*
 * XREFs of sub_1801EFF30 @ 0x1801EFF30
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_1801F05CC @ 0x1801F05CC (sub_1801F05CC.c)
 *     sub_1801F0D5C @ 0x1801F0D5C (sub_1801F0D5C.c)
 *     sub_1801F0E00 @ 0x1801F0E00 (sub_1801F0E00.c)
 *     sub_1801F0E7C @ 0x1801F0E7C (sub_1801F0E7C.c)
 *     sub_1801F0F10 @ 0x1801F0F10 (sub_1801F0F10.c)
 *     sub_180548160 @ 0x180548160 (sub_180548160.c)
 */

signed __int32 __fastcall sub_1801EFF30(__int64 a1, int a2, unsigned int a3, __int64 a4, const WCHAR *a5)
{
  bool v8; // al
  __int64 v9; // rcx
  signed __int32 result; // eax
  _BYTE v11[16]; // [rsp+30h] [rbp-88h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+40h] [rbp-78h] BYREF

  if ( RequestContext != &RequestContext
    && (*((_BYTE *)RequestContext + 148) & 1) != 0
    && *((_BYTE *)RequestContext + 145) >= 4u )
  {
    sub_1801F0E7C(*((_QWORD *)RequestContext + 17), 16, (unsigned int)&unk_1806A9368, a4, a2);
  }
  if ( (unsigned __int8)sub_1801F05CC() )
  {
    v8 = 0;
    v9 = 0LL;
    do
    {
      if ( (unsigned int)v9 >= 2 )
        break;
      v8 = a2 == dword_1806A93F0[v9];
      v9 = (unsigned int)(v9 + 1);
    }
    while ( !v8 );
    if ( !v8 )
      goto LABEL_17;
    if ( RequestContext != &RequestContext
      && (*((_BYTE *)RequestContext + 148) & 1) != 0
      && *((_BYTE *)RequestContext + 145) >= 4u )
    {
      sub_1801F0D5C(*((_QWORD *)RequestContext + 17), 17, (unsigned int)&unk_1806A9368, a2, a4);
    }
    result = sub_180548160(a3, 0LL, a4, v11);
    if ( result == -2147217664 )
    {
LABEL_17:
      if ( RequestContext != &RequestContext
        && (*((_BYTE *)RequestContext + 148) & 1) != 0
        && *((_BYTE *)RequestContext + 145) >= 4u )
      {
        sub_1801F0F10(*((_QWORD *)RequestContext + 17), 18, (unsigned int)&unk_1806A9368, a4, (__int64)a5);
      }
      pExecInfo.cbSize = 112;
      memset(&pExecInfo.fMask, 0, 0x6CuLL);
      pExecInfo.fMask = 67109888;
      pExecInfo.lpFile = a5;
      pExecInfo.nShow = 1;
      if ( ShellExecuteExW(&pExecInfo) )
        return 0;
      else
        return sub_1800B1F90();
    }
  }
  else
  {
    if ( RequestContext != &RequestContext
      && (*((_BYTE *)RequestContext + 148) & 1) != 0
      && *((_BYTE *)RequestContext + 145) >= 4u )
    {
      sub_1801F0E00(*((_QWORD *)RequestContext + 17), 19LL, &unk_1806A9368, a4);
    }
    return sub_180548160(2147749634LL, 0LL, a4, v11);
  }
  return result;
}
