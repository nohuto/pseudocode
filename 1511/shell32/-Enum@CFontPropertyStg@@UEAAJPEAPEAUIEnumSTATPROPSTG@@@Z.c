/*
 * XREFs of ?Enum@CFontPropertyStg@@UEAAJPEAPEAUIEnumSTATPROPSTG@@@Z @ 0x180131160
 * Callers:
 *     <none>
 * Callees:
 *     SHCreateEnumPropStg @ 0x180131670 (SHCreateEnumPropStg.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CFontPropertyStg::Enum(CFontPropertyStg *this, struct IEnumSTATPROPSTG **a2)
{
  struct _GUID *v2; // rcx
  __int64 v3; // r8
  struct _tagpropertykey **v5; // rdx
  __int64 v6; // r11
  struct _tagpropertykey *v7; // r10
  __int64 v8; // rax
  struct _tagpropertykey *v10[10]; // [rsp+20h] [rbp-68h] BYREF

  v2 = (struct _GUID *)*((_QWORD *)this + 2);
  v3 = 0LL;
  v5 = (struct _tagpropertykey **)&off_180607D70;
  v6 = 9LL;
  do
  {
    v7 = *v5;
    v8 = *(_QWORD *)&(*v5)->fmtid.Data1 - *(_QWORD *)&v2->Data1;
    if ( !v8 )
      v8 = *(_QWORD *)v7->fmtid.Data4 - *(_QWORD *)v2->Data4;
    if ( !v8 )
    {
      v10[v3] = v7;
      v3 = (unsigned int)(v3 + 1);
    }
    ++v5;
    --v6;
  }
  while ( v6 );
  return SHCreateEnumPropStg(v2, v10, v3, (void **)a2);
}
