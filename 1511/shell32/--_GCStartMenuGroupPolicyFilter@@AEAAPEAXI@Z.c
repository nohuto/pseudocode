/*
 * XREFs of ??_GCStartMenuGroupPolicyFilter@@AEAAPEAXI@Z @ 0x1804AC7B8
 * Callers:
 *     ?Release@CStartMenuGroupPolicyFilter@@UEAAKXZ @ 0x1804ACE30 (-Release@CStartMenuGroupPolicyFilter@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     Str_SetPtrW @ 0x1800C39C0 (Str_SetPtrW.c)
 */

CStartMenuGroupPolicyFilter *__fastcall CStartMenuGroupPolicyFilter::`scalar deleting destructor'(
        CStartMenuGroupPolicyFilter *this)
{
  LPWSTR *v2; // rdi
  __int64 v3; // rsi

  *(_QWORD *)this = &CStartMenuGroupPolicyFilter::`vftable';
  v2 = (LPWSTR *)((char *)this + 64);
  v3 = 8LL;
  do
  {
    g_pfn_Str_SetPtrW(v2, 0LL);
    v2 += 7;
    --v3;
  }
  while ( v3 );
  CZeroInitNew::operator delete(this);
  return this;
}
