/*
 * XREFs of ?_EnumDone@CSFToolbar@@MEAAXPEAU_DPA@@0@Z @ 0x18049DB70
 * Callers:
 *     ?_EnumDone@CMenuSFToolbar@@MEAAXPEAU_DPA@@0@Z @ 0x1804AA210 (-_EnumDone@CMenuSFToolbar@@MEAAXPEAU_DPA@@0@Z.c)
 * Callees:
 *     DPA_InsertPtr @ 0x180076290 (DPA_InsertPtr.c)
 *     DPA_Create @ 0x18007A050 (DPA_Create.c)
 *     DPA_Sort @ 0x1800BC0B0 (DPA_Sort.c)
 *     DPA_Destroy @ 0x1800BCAE0 (DPA_Destroy.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?OrderItem_Compare@@YAHPEAX0_J@Z @ 0x180400500 (-OrderItem_Compare@@YAHPEAX0_J@Z.c)
 *     ?OrderList_Append@@YAHPEAU_DPA@@PEAU_ITEMID_CHILD@@H@Z @ 0x180400808 (-OrderList_Append@@YAHPEAU_DPA@@PEAU_ITEMID_CHILD@@H@Z.c)
 *     SHIsTempDisplayMode @ 0x180422634 (SHIsTempDisplayMode.c)
 *     ?OrderList_Destroy@@YAXPEAPEAU_DPA@@H@Z @ 0x1804928EC (-OrderList_Destroy@@YAXPEAPEAU_DPA@@H@Z.c)
 *     ?_RememberOrder@CSFToolbar@@IEAAXXZ @ 0x18049FF68 (-_RememberOrder@CSFToolbar@@IEAAXXZ.c)
 *     ?_UpdateButtons@CSFToolbar@@IEAAXXZ @ 0x1804A019C (-_UpdateButtons@CSFToolbar@@IEAAXXZ.c)
 */

void __fastcall CSFToolbar::_EnumDone(CSFToolbar *this, HDPA hdpa, HDPA a3)
{
  __int64 v3; // r12
  CSFToolbar *v6; // rbx
  HDPA v7; // r13
  struct _DPA *v8; // rax
  HDPA v9; // rbp
  __int64 v10; // rcx
  __int64 v11; // rax
  int v12; // edi
  int v13; // esi
  __int64 v14; // rbx
  int v15; // eax
  __int64 v16; // r12
  __int64 v17; // rdi
  int v18; // r15d
  int v19; // esi
  __int64 v20; // rdi
  int v21; // edi
  __int64 v22; // rsi
  const struct ORDERITEM *p; // [rsp+38h] [rbp-90h]
  const struct ORDERITEM *v24; // [rsp+40h] [rbp-88h]
  LPARAM lParam; // [rsp+50h] [rbp-78h] BYREF
  _QWORD v27[3]; // [rsp+58h] [rbp-70h] BYREF
  __int64 v28; // [rsp+70h] [rbp-58h]

  v3 = 0LL;
  v6 = this;
  if ( hdpa )
  {
    v7 = g_pfn_DPA_Create(4);
    if ( v7 )
    {
      v8 = g_pfn_DPA_Create(4);
      v9 = v8;
      if ( v8 )
      {
        if ( *((_QWORD *)v6 + 35) )
        {
          if ( !*(_DWORD *)a3 )
            OrderList_Append(a3, 0LL, 0);
          memset_0(v27, 0, 0x30uLL);
          v10 = *((_QWORD *)v6 + 27);
          LODWORD(lParam) = 0;
          v27[0] = v10;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 8LL))(v10);
          v11 = v28;
          if ( (*((_DWORD *)v6 + 92) & 0x2000000) != 0 )
            v11 = 0x10000000LL;
          v28 = v11;
          g_pfn_DPA_Sort(a3, (PFNDACOMPARE)OrderItem_Compare, (LPARAM)&lParam);
          g_pfn_DPA_Sort(hdpa, (PFNDACOMPARE)OrderItem_Compare, (LPARAM)&lParam);
          v12 = 0;
          v13 = 0;
          if ( *(int *)a3 > 0 )
          {
            v14 = 0LL;
            while ( 1 )
            {
              if ( v13 >= *(_DWORD *)hdpa )
              {
LABEL_19:
                v6 = this;
                goto LABEL_20;
              }
              v24 = *(const struct ORDERITEM **)(v14 + *((_QWORD *)a3 + 1));
              p = *(const struct ORDERITEM **)(v3 + *((_QWORD *)hdpa + 1));
              v15 = OrderItem_Compare(v24, p, (LPARAM)&lParam);
              if ( v15 > 0 )
                break;
              if ( v15 >= 0 )
              {
                ++v12;
                v14 += 8LL;
                goto LABEL_17;
              }
              DPA_InsertPtr(v7, 0x7FFFFFFF, v24);
              ++v12;
              v14 += 8LL;
LABEL_18:
              if ( v12 >= *(_DWORD *)a3 )
                goto LABEL_19;
            }
            DPA_InsertPtr(v9, 0x7FFFFFFF, p);
LABEL_17:
            ++v13;
            v3 += 8LL;
            goto LABEL_18;
          }
LABEL_20:
          if ( v12 < *(_DWORD *)a3 )
          {
            v16 = 8LL * v12;
            do
            {
              DPA_InsertPtr(v7, 0x7FFFFFFF, *(void **)(v16 + *((_QWORD *)a3 + 1)));
              ++v12;
              v16 += 8LL;
            }
            while ( v12 < *(_DWORD *)a3 );
          }
          if ( v13 < *(_DWORD *)hdpa )
          {
            v17 = 8LL * v13;
            do
            {
              DPA_InsertPtr(v9, 0x7FFFFFFF, *(void **)(v17 + *((_QWORD *)hdpa + 1)));
              ++v13;
              v17 += 8LL;
            }
            while ( v13 < *(_DWORD *)hdpa );
          }
          (*(void (__fastcall **)(_QWORD))(**((_QWORD **)v6 + 27) + 16LL))(*((_QWORD *)v6 + 27));
          v18 = 1;
        }
        else
        {
          DPA_Destroy(v8);
          v9 = hdpa;
          v18 = 0;
          *((_QWORD *)v6 + 35) = g_pfn_DPA_Create(*(_DWORD *)hdpa);
        }
        SendMessageW(*((HWND *)v6 + 30), 0xBu, 0LL, 0LL);
        if ( *((_QWORD *)v6 + 35) )
        {
          (*(void (__fastcall **)(CSFToolbar *, __int64))(*(_QWORD *)v6 + 248LL))(v6, 1LL);
          v19 = 0;
          if ( *(int *)v7 > 0 )
          {
            v20 = 0LL;
            do
            {
              (*(void (__fastcall **)(CSFToolbar *, _QWORD, __int64))(*(_QWORD *)v6 + 224LL))(
                v6,
                **(_QWORD **)(v20 + *((_QWORD *)v7 + 1)),
                1LL);
              ++v19;
              v20 += 8LL;
            }
            while ( v19 < *(_DWORD *)v7 );
          }
          v21 = 0;
          if ( *(int *)v9 > 0 )
          {
            v22 = 0LL;
            do
            {
              (*(void (__fastcall **)(CSFToolbar *, _QWORD, __int64, _QWORD))(*(_QWORD *)v6 + 216LL))(
                v6,
                **(_QWORD **)(v22 + *((_QWORD *)v9 + 1)),
                1LL,
                *(unsigned int *)(*(_QWORD *)(v22 + *((_QWORD *)v9 + 1)) + 8LL));
              ++v21;
              v22 += 8LL;
            }
            while ( v21 < *(_DWORD *)v9 );
          }
          (*(void (__fastcall **)(CSFToolbar *, _QWORD))(*(_QWORD *)v6 + 248LL))(v6, 0LL);
        }
        if ( v18 )
          DPA_Destroy(v9);
      }
      DPA_Destroy(v7);
    }
  }
  SendMessageW(*((HWND *)v6 + 30), 0xBu, 1uLL, 0LL);
  OrderList_Destroy((struct _DPA **)v6 + 36);
  CSFToolbar::_RememberOrder(v6);
  (*(void (__fastcall **)(CSFToolbar *))(*(_QWORD *)v6 + 136LL))(v6);
  CSFToolbar::_UpdateButtons(v6);
  (*(void (__fastcall **)(CSFToolbar *, _QWORD))(*(_QWORD *)v6 + 320LL))(v6, 0LL);
  if ( !(unsigned int)SHIsTempDisplayMode() )
    (*(void (__fastcall **)(CSFToolbar *))(*(_QWORD *)v6 + 360LL))(v6);
  *((_DWORD *)v6 + 92) &= ~8u;
}
