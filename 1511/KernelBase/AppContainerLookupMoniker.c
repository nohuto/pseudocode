/*
 * XREFs of AppContainerLookupMoniker @ 0x180035470
 * Callers:
 *     ?Create@StateSpace@@SAJPEBG0PEAPEAV1@@Z @ 0x18002F8DC (-Create@StateSpace@@SAJPEBG0PEAPEAV1@@Z.c)
 *     AppXLookupMoniker @ 0x1800BAD10 (AppXLookupMoniker.c)
 * Callees:
 *     ?LookupStringValue@AppContainerRegistration@@CAJQEAXPEBGKPEAVStringBuffer@Common@@@Z @ 0x1800354F0 (-LookupStringValue@AppContainerRegistration@@CAJQEAXPEBGKPEAVStringBuffer@Common@@@Z.c)
 *     ??1StringBuffer@Common@@QEAA@XZ @ 0x1800374D4 (--1StringBuffer@Common@@QEAA@XZ.c)
 */

__int64 __fastcall AppContainerLookupMoniker(void *a1, _QWORD *a2)
{
  int v3; // ebx
  __int64 v4; // rax
  int v6; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7; // [rsp+28h] [rbp-20h]
  int v8; // [rsp+30h] [rbp-18h]

  if ( !a1 || !a2 )
    return 2147942487LL;
  v7 = 0LL;
  v6 = 0;
  v8 = 0;
  v3 = AppContainerRegistration::LookupStringValue(a1, L"Moniker", 0x40u, (struct Common::StringBuffer *)&v6);
  if ( v3 >= 0 )
  {
    v4 = v7;
    v7 = 0LL;
    v6 = 0;
    v8 = 0;
    v3 = 0;
    *a2 = v4;
  }
  Common::StringBuffer::~StringBuffer((Common::StringBuffer *)&v6);
  return (unsigned int)v3;
}
