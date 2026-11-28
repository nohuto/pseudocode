/*
 * XREFs of ?GetItemPosition@CListViewHost@@UEAAJHPEAUtagPOINT@@@Z @ 0x1800BC150
 * Callers:
 *     <none>
 * Callees:
 *     DSA_GetItemPtr @ 0x18005AF50 (DSA_GetItemPtr.c)
 *     ?IItemCollection_GetItemCountCached@@YAIPEAUIItemCollection@@@Z @ 0x180085934 (-IItemCollection_GetItemCountCached@@YAIPEAUIItemCollection@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?GetItem@CViewGroup@@QEAAJIPEAPEAUIItem@@@Z @ 0x180444730 (-GetItem@CViewGroup@@QEAAJIPEAPEAUIItem@@@Z.c)
 */

__int64 __fastcall CListViewHost::GetItemPosition(CListViewHost *this, unsigned int a2, struct tagPOINT *a3)
{
  __int64 v4; // rcx
  struct tagPOINT *v5; // r14
  int Item; // ebx
  int v8; // ebx
  int v9; // eax
  _QWORD *v10; // rcx
  __int64 v11; // rax
  int v12; // eax
  __int64 (__fastcall ***v13)(_QWORD, GUID *, struct tagPOINT **); // rcx
  __int64 v15; // rax
  __int64 v16; // rcx
  unsigned int *v17; // rax
  unsigned int v18; // r12d
  unsigned int v19; // edi
  unsigned int v20; // r14d
  CViewGroup **ItemPtr; // r13
  unsigned int v22; // r15d
  struct IItem *v24; // [rsp+38h] [rbp-48h] BYREF
  struct tagPOINT *v25; // [rsp+40h] [rbp-40h] BYREF
  _QWORD *v26; // [rsp+48h] [rbp-38h] BYREF
  __int64 v27; // [rsp+50h] [rbp-30h] BYREF
  _QWORD v28[2]; // [rsp+58h] [rbp-28h] BYREF
  int v29; // [rsp+68h] [rbp-18h]

  v25 = a3;
  v4 = *((_QWORD *)this + 39);
  v5 = a3;
  v24 = 0LL;
  Item = -2147467259;
  if ( !v4 )
    goto LABEL_13;
  v26 = 0LL;
  v8 = 0;
  v9 = (*(__int64 (__fastcall **)(__int64, GUID *, _QWORD **))(*(_QWORD *)v4 + 24LL))(
         v4,
         &GUID_6bc63938_8254_4965_9680_565933185060,
         &v26);
  v10 = v26;
  if ( v9 >= 0 )
  {
    if ( !v26 )
      goto LABEL_10;
    v11 = *v26;
    v27 = 0LL;
    if ( (*(int (__fastcall **)(_QWORD *, _QWORD *, GUID *, __int64 *))(v11 + 56))(
           v26,
           v28,
           &GUID_6bc63938_8254_4965_9680_565933185060,
           &v27) >= 0 )
    {
      if ( v29 )
        goto LABEL_28;
      v15 = v28[0] - *(_QWORD *)&PKEY_Null.fmtid.Data1;
      if ( v28[0] == *(_QWORD *)&PKEY_Null.fmtid.Data1 )
        v15 = v28[1] - *(_QWORD *)PKEY_Null.fmtid.Data4;
      if ( v15 )
LABEL_28:
        v8 = 1;
    }
    if ( v27 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 16LL))(v27);
    v10 = v26;
  }
  if ( v10 )
    (*(void (__fastcall **)(_QWORD *))(*v10 + 16LL))(v10);
LABEL_10:
  if ( !v8 )
  {
    v12 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, GUID *, struct IItem **))(**((_QWORD **)this + 39) + 56LL))(
            *((_QWORD *)this + 39),
            *((unsigned int *)this + 76),
            a2,
            &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
            &v24);
LABEL_12:
    Item = v12;
    goto LABEL_13;
  }
  v16 = *((_QWORD *)this + 53);
  if ( v16 )
  {
    v12 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, struct IItem **))(*(_QWORD *)v16 + 32LL))(
            v16,
            a2,
            &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
            &v24);
    goto LABEL_12;
  }
  v17 = (unsigned int *)*((_QWORD *)this + 20);
  Item = 0;
  v18 = 0;
  v19 = 0;
  if ( v17 )
    v20 = *v17;
  else
    v20 = 0;
  do
  {
    if ( v24 || v19 >= v20 )
      break;
    ItemPtr = (CViewGroup **)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 20), v19);
    v22 = v18 + IItemCollection_GetItemCountCached(*((struct IItemCollection **)*ItemPtr + 5));
    if ( a2 < v22 )
      Item = CViewGroup::GetItem(*ItemPtr, a2 - v18, &v24);
    v18 = v22;
    ++v19;
  }
  while ( Item >= 0 );
  v5 = v25;
  if ( Item < 0 )
    goto LABEL_24;
  if ( !v24 )
    Item = -2147467259;
LABEL_13:
  if ( Item < 0 )
    goto LABEL_24;
  v13 = (__int64 (__fastcall ***)(_QWORD, GUID *, struct tagPOINT **))*((_QWORD *)this + 39);
  v25 = 0LL;
  Item = (**v13)(v13, &GUID_ee357d91_b2ac_47d1_a89d_14e35ab60fac, &v25);
  if ( Item >= 0 )
    Item = (*(__int64 (__fastcall **)(struct tagPOINT *, struct IItem *, struct tagPOINT *))(*(_QWORD *)v25 + 48LL))(
             v25,
             v24,
             v5);
  if ( v25 )
    (*(void (__fastcall **)(struct tagPOINT *))(*(_QWORD *)v25 + 16LL))(v25);
  if ( Item < 0 )
LABEL_24:
    *v5 = 0LL;
  if ( v24 )
    (*(void (__fastcall **)(struct IItem *))(*(_QWORD *)v24 + 16LL))(v24);
  return (unsigned int)Item;
}
