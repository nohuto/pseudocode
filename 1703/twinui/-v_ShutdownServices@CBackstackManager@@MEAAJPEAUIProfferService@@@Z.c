/*
 * XREFs of ?v_ShutdownServices@CBackstackManager@@MEAAJPEAUIProfferService@@@Z @ 0x1801E6B00
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CBackstackManager::v_ShutdownServices(CBackstackManager *this, IProfferService *__formal)
{
  IUnknown *v3; // rcx
  __int64 v4; // rcx

  v3 = *(IUnknown **)&this->gap68;
  if ( v3 )
  {
    IUnknown_SetSite(v3, 0LL);
    v4 = *(_QWORD *)&this->gap68;
    if ( v4 )
    {
      *(_QWORD *)&this->gap68 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    }
  }
  return 0LL;
}
