/*
 * XREFs of ?_GetRoot@CRegSupport@@MEAAPEBGPEAGK@Z @ 0x18014B120
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z @ 0x18009796C (-StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

unsigned __int16 *__fastcall CRegSupport::_GetRoot(CRegSupport *this, unsigned __int16 *a2, unsigned int a3)
{
  int v5; // eax
  unsigned __int64 v7; // [rsp+40h] [rbp+8h] BYREF
  unsigned __int16 *v8; // [rsp+48h] [rbp+10h] BYREF

  v5 = StringCchCopyExW(a2, a3, *((const unsigned __int16 **)this + 1), &v8, &v7, 0);
  if ( v5 < 0 )
    goto LABEL_7;
  if ( *((_QWORD *)this + 2) )
  {
    if ( (int)StringCchCopyExW(v8, v7, L"\\", &v8, &v7, 0) < 0 )
    {
LABEL_7:
      *a2 = 0;
      return a2;
    }
    v5 = StringCchCopyW((char *)v8, v7, *((char **)this + 2));
  }
  if ( v5 < 0 )
    goto LABEL_7;
  return a2;
}
