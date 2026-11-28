/*
 * XREFs of ??0CETWListener@@QEAA@XZ @ 0x1805B0038
 * Callers:
 *     ?Start@CETWListenerSSO@@UEAAJIPEAPEAXPEAI@Z @ 0x1803EBCA0 (-Start@CETWListenerSSO@@UEAAJIPEAPEAXPEAI@Z.c)
 * Callees:
 *     ??_H@YAXPEAX_KHP6APEAX0@Z@Z @ 0x18006ED40 (--_H@YAXPEAX_KHP6APEAX0@Z@Z.c)
 */

CETWListener *__fastcall CETWListener::CETWListener(CETWListener *this)
{
  __int64 v1; // rdi
  GUID *v3; // rax

  v1 = 8LL;
  `vector constructor iterator'(
    this,
    56LL,
    8,
    (void (__fastcall *)(PiiSafeKnownFolder *))TraceSessionInfo::TraceSessionInfo);
  v3 = (GUID *)((char *)this + 40);
  *((_QWORD *)this + 56) = 0LL;
  *((_BYTE *)this + 456) = 0;
  do
  {
    *(_QWORD *)v3[-1].Data4 = -1LL;
    *(_QWORD *)v3[-3].Data4 = 0LL;
    *v3 = GUID_NULL;
    v3 = (GUID *)((char *)v3 + 56);
    --v1;
  }
  while ( v1 );
  return this;
}
