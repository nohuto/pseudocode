/*
 * XREFs of AppContainerLookupDisplayNameMrtReference @ 0x180002A60
 * Callers:
 *     AppXLookupDisplayName @ 0x1800BAE60 (AppXLookupDisplayName.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180002B08 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LookupStringValue@AppContainerRegistration@@CAJQEAXPEBGKPEAVStringBuffer@Common@@@Z @ 0x18001F50C (-LookupStringValue@AppContainerRegistration@@CAJQEAXPEBGKPEAVStringBuffer@Common@@@Z.c)
 *     ??1StringBuffer@Common@@QEAA@XZ @ 0x1800225B0 (--1StringBuffer@Common@@QEAA@XZ.c)
 *     ?SetLength@StringBuffer@Common@@QEAAJK@Z @ 0x180022778 (-SetLength@StringBuffer@Common@@QEAAJK@Z.c)
 */

__int64 __fastcall AppContainerLookupDisplayNameMrtReference(void *a1, _QWORD *a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v5; // rdx
  _WORD *v7; // rax
  int v8; // [rsp+20h] [rbp-28h] BYREF
  _WORD *v9; // [rsp+28h] [rbp-20h]
  int v10; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( a1 && a2 )
  {
    v9 = 0LL;
    v8 = 0;
    v10 = 0;
    v3 = AppContainerRegistration::LookupStringValue(a1, L"DisplayName", 0x1FFu, (struct Common::StringBuffer *)&v8);
    v4 = v3;
    if ( v3 < 0 )
    {
      v5 = 119LL;
LABEL_5:
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)v5,
        (unsigned int)"base\\appmodel\\identity\\lib\\packageidentity.cpp",
        (const char *)(unsigned int)v3,
        v8);
LABEL_6:
      Common::StringBuffer::~StringBuffer((Common::StringBuffer *)&v8);
      return v4;
    }
    v7 = v9;
    if ( !v9 )
    {
      v3 = Common::StringBuffer::SetLength((Common::StringBuffer *)&v8, 1u);
      v4 = v3;
      if ( v3 < 0 )
      {
        v5 = 129LL;
        goto LABEL_5;
      }
      v7 = v9;
      *v9 = 0;
    }
    v9 = 0LL;
    v4 = 0;
    v8 = 0;
    v10 = 0;
    *a2 = v7;
    goto LABEL_6;
  }
  return 2147942487LL;
}
