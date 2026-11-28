/*
 * XREFs of ?_InternalQueryInterface@CSearchCompletedCallback@@QEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18022C1AC
 * Callers:
 *     ?QueryInterface@?$CComObjectNoLock@VCSearchCompletedCallback@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180038790 (-QueryInterface@-$CComObjectNoLock@VCSearchCompletedCallback@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSearchCompletedCallback::_InternalQueryInterface(
        CSearchCompletedCallback *this,
        const struct _GUID *a2,
        char **a3)
{
  GUID **v3; // rdi
  __int64 result; // rax
  GUID *v8; // rsi
  GUID *v9; // rax
  char *v10; // rbx

  v3 = &`CSearchCompletedCallback::_GetEntries'::`2'::_entries;
  if ( this )
  {
    if ( !a3 )
      return 2147500035LL;
    *a3 = 0LL;
    if ( !*(_QWORD *)&a2->Data1 && *(_DWORD *)a2->Data4 == 192 && *(_DWORD *)&a2->Data4[4] == 1174405120 )
    {
      (*(void (__fastcall **)(CSearchCompletedCallback *))(*(_QWORD *)this + 8LL))(this);
      result = 0LL;
      *a3 = (char *)this;
      return result;
    }
    while ( 1 )
    {
      v8 = *v3;
      if ( !*v3
        || v8->Data1 == a2->Data1
        && *(_DWORD *)&v8->Data2 == *(_DWORD *)&a2->Data2
        && *(_DWORD *)v8->Data4 == *(_DWORD *)a2->Data4
        && *(_DWORD *)&v8->Data4[4] == *(_DWORD *)&a2->Data4[4] )
      {
        v9 = v3[2];
        if ( v9 == (GUID *)1 )
        {
          v10 = (char *)v3[1] + (_QWORD)this;
          (*(void (__fastcall **)(char *))(*(_QWORD *)v10 + 8LL))(v10);
          result = 0LL;
          *a3 = v10;
          return result;
        }
        result = ((__int64 (__fastcall *)(CSearchCompletedCallback *, const struct _GUID *, char **, GUID *))v9)(
                   this,
                   a2,
                   a3,
                   v3[1]);
        if ( !(_DWORD)result || v8 && (int)result < 0 )
          return result;
      }
      v3 += 3;
      if ( !v3[2] )
        return 2147500034LL;
    }
  }
  return 2147942487LL;
}
