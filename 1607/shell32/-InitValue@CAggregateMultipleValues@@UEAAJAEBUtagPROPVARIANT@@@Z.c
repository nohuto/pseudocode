/*
 * XREFs of ?InitValue@CAggregateMultipleValues@@UEAAJAEBUtagPROPVARIANT@@@Z @ 0x18035C850
 * Callers:
 *     <none>
 * Callees:
 *     DSA_DeleteAllItems @ 0x18010B0B0 (DSA_DeleteAllItems.c)
 *     ?AppendItem@?$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z @ 0x1801268E0 (-AppendItem@-$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAggregateMultipleValues::InitValue(CAggregateMultipleValues *this, const struct tagPROPVARIANT *a2)
{
  int appended; // ebx
  HDSA *v4; // rsi
  struct _DSA *v5; // rcx
  int v6; // edi
  __int64 v7; // rcx
  int v9; // [rsp+20h] [rbp-48h] BYREF
  int v10; // [rsp+24h] [rbp-44h] BYREF
  __int16 v11; // [rsp+28h] [rbp-40h] BYREF
  __int64 v12; // [rsp+2Ah] [rbp-3Eh]
  __int64 v13; // [rsp+32h] [rbp-36h]
  int v14; // [rsp+3Ah] [rbp-2Eh]
  __int16 v15; // [rsp+3Eh] [rbp-2Ah]

  appended = (*(__int64 (__fastcall **)(_QWORD, const struct tagPROPVARIANT *))(**((_QWORD **)this + 2) + 48LL))(
               *((_QWORD *)this + 2),
               a2);
  if ( appended >= 0 )
  {
    v4 = (HDSA *)((char *)this + 24);
    v5 = (struct _DSA *)*((_QWORD *)this + 3);
    if ( v5 )
      g_pfn_DSA_DeleteAllItems(v5);
    appended = (*(__int64 (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 2) + 96LL))(*((_QWORD *)this + 2), &v9);
    v6 = 0;
    if ( appended < 0 )
      goto LABEL_8;
    do
    {
      if ( v6 >= v9 )
        break;
      v10 = 0;
      ++v6;
      appended = CDSA_Base<GROUP_ITEM_ENTRY>::AppendItem((HDSA *)this + 3, &v10);
    }
    while ( appended >= 0 );
    if ( appended < 0 )
    {
LABEL_8:
      v7 = *((_QWORD *)this + 2);
      v11 = 0;
      v12 = 0LL;
      v13 = 0LL;
      v14 = 0;
      v15 = 0;
      (*(void (__fastcall **)(__int64, __int16 *))(*(_QWORD *)v7 + 48LL))(v7, &v11);
      if ( *v4 )
        g_pfn_DSA_DeleteAllItems(*v4);
    }
  }
  return (unsigned int)appended;
}
