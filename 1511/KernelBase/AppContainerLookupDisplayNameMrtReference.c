/*
 * XREFs of AppContainerLookupDisplayNameMrtReference @ 0x180043710
 * Callers:
 *     AppXLookupDisplayName @ 0x1800BACA0 (AppXLookupDisplayName.c)
 * Callees:
 *     ?LookupStringValue@AppContainerRegistration@@CAJQEAXPEBGKPEAVStringBuffer@Common@@@Z @ 0x1800354F0 (-LookupStringValue@AppContainerRegistration@@CAJQEAXPEBGKPEAVStringBuffer@Common@@@Z.c)
 *     ??1StringBuffer@Common@@QEAA@XZ @ 0x1800374D4 (--1StringBuffer@Common@@QEAA@XZ.c)
 *     ?SetLength@StringBuffer@Common@@QEAAJK@Z @ 0x1800375F8 (-SetLength@StringBuffer@Common@@QEAAJK@Z.c)
 */

__int64 __fastcall AppContainerLookupDisplayNameMrtReference(void *a1, _QWORD *a2)
{
  unsigned int v2; // ebx
  int v4; // eax
  _WORD *v6; // rax
  int v7; // [rsp+20h] [rbp-28h] BYREF
  _WORD *v8; // [rsp+28h] [rbp-20h]
  int v9; // [rsp+30h] [rbp-18h]

  v2 = 0;
  if ( a1 && a2 )
  {
    v8 = 0LL;
    v7 = 0;
    v9 = 0;
    v4 = AppContainerRegistration::LookupStringValue(a1, L"DisplayName", 0x1FFu, (struct Common::StringBuffer *)&v7);
    if ( v4 < 0 )
    {
LABEL_4:
      v2 = v4;
LABEL_5:
      Common::StringBuffer::~StringBuffer((Common::StringBuffer *)&v7);
      return v2;
    }
    v6 = v8;
    if ( !v8 )
    {
      v4 = Common::StringBuffer::SetLength((Common::StringBuffer *)&v7, 1u);
      if ( v4 < 0 )
        goto LABEL_4;
      v6 = v8;
      *v8 = 0;
    }
    v8 = 0LL;
    v7 = 0;
    v9 = 0;
    *a2 = v6;
    goto LABEL_5;
  }
  return 2147942487LL;
}
