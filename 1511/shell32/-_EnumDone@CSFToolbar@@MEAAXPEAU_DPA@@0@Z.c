/*
 * XREFs of ?_EnumDone@CSFToolbar@@MEAAXPEAU_DPA@@0@Z @ 0x180548570
 * Callers:
 *     ?_EnumDone@CMenuSFToolbar@@MEAAXPEAU_DPA@@0@Z @ 0x180556290 (-_EnumDone@CMenuSFToolbar@@MEAAXPEAU_DPA@@0@Z.c)
 * Callees:
 *     DPA_Create @ 0x1800C4BA0 (DPA_Create.c)
 *     SHIsTempDisplayMode @ 0x1800CBB28 (SHIsTempDisplayMode.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     DPA_Destroy @ 0x1800E0B90 (DPA_Destroy.c)
 *     DPA_Sort @ 0x1801076C0 (DPA_Sort.c)
 *     DPA_InsertPtr @ 0x18011B790 (DPA_InsertPtr.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     ?OrderItem_Compare@@YAHPEAX0_J@Z @ 0x18051AE20 (-OrderItem_Compare@@YAHPEAX0_J@Z.c)
 *     ?OrderList_Append@@YAHPEAU_DPA@@PEAU_ITEMID_CHILD@@H@Z @ 0x18051B974 (-OrderList_Append@@YAHPEAU_DPA@@PEAU_ITEMID_CHILD@@H@Z.c)
 *     ?OrderList_Destroy@@YAXPEAPEAU_DPA@@H@Z @ 0x18051BA70 (-OrderList_Destroy@@YAXPEAPEAU_DPA@@H@Z.c)
 *     ?_RememberOrder@CSFToolbar@@IEAAXXZ @ 0x18054AC0C (-_RememberOrder@CSFToolbar@@IEAAXXZ.c)
 *     ?_UpdateButtons@CSFToolbar@@IEAAXXZ @ 0x18054AE78 (-_UpdateButtons@CSFToolbar@@IEAAXXZ.c)
 */

void __fastcall CSFToolbar::_EnumDone(CSFToolbar *this, HDPA hdpa, HDPA a3)
{
  CSFToolbar *v5; // rsi
  HDPA v6; // r13
  struct _DPA *v7; // rax
  HDPA v8; // rbp
  __int64 v9; // rdi
  __int64 v10; // rcx
  int v11; // ebx
  int v12; // edi
  __int64 v13; // r12
  __int64 v14; // rsi
  int v15; // eax
  __int64 v16; // r12
  __int64 v17; // rbx
  int v18; // r12d
  int v19; // r15d
  __int64 v20; // r14
  int v21; // r14d
  __int64 v22; // r15
  const struct ORDERITEM *v23; // [rsp+28h] [rbp-90h]
  const struct ORDERITEM *p; // [rsp+38h] [rbp-80h]
  LPARAM lParam; // [rsp+40h] [rbp-78h] BYREF
  _QWORD v27[3]; // [rsp+48h] [rbp-70h] BYREF
  __int64 v28; // [rsp+60h] [rbp-58h]

  v5 = this;
  if ( hdpa )
  {
    v6 = g_pfn_DPA_Create(4);
    if ( v6 )
    {
      v7 = g_pfn_DPA_Create(4);
      v8 = v7;
      if ( v7 )
      {
        if ( *((_QWORD *)v5 + 35) )
        {
          if ( !*(_DWORD *)a3 )
            OrderList_Append(a3, 0LL, 0);
          memset_0(v27, 0, 0x30uLL);
          v9 = *((_QWORD *)v5 + 27);
          LODWORD(lParam) = 0;
          v27[0] = v9;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
          v10 = v28;
          if ( (*((_DWORD *)v5 + 92) & 0x2000000) != 0 )
            v10 = 0x10000000LL;
          v28 = v10;
          g_pfn_DPA_Sort(a3, (PFNDACOMPARE)OrderItem_Compare, (LPARAM)&lParam);
          g_pfn_DPA_Sort(hdpa, (PFNDACOMPARE)OrderItem_Compare, (LPARAM)&lParam);
          v11 = 0;
          v12 = 0;
          if ( *(int *)a3 > 0 )
          {
            v13 = 0LL;
            v14 = 0LL;
            while ( 1 )
            {
              if ( v12 >= *(_DWORD *)hdpa )
              {
LABEL_19:
                v5 = this;
                if ( v11 < *(_DWORD *)a3 )
                {
                  v16 = 8LL * v11;
                  do
                  {
                    DPA_InsertPtr(v6, 0x7FFFFFFF, *(void **)(*((_QWORD *)a3 + 1) + v16));
                    ++v11;
                    v16 += 8LL;
                  }
                  while ( v11 < *(_DWORD *)a3 );
                }
                goto LABEL_22;
              }
              v23 = *(const struct ORDERITEM **)(v14 + *((_QWORD *)a3 + 1));
              p = *(const struct ORDERITEM **)(v13 + *((_QWORD *)hdpa + 1));
              v15 = OrderItem_Compare(v23, p, (LPARAM)&lParam);
              if ( v15 > 0 )
                break;
              if ( v15 >= 0 )
              {
                ++v11;
                v14 += 8LL;
                goto LABEL_17;
              }
              DPA_InsertPtr(v6, 0x7FFFFFFF, v23);
              ++v11;
              v14 += 8LL;
LABEL_18:
              if ( v11 >= *(_DWORD *)a3 )
                goto LABEL_19;
            }
            DPA_InsertPtr(v8, 0x7FFFFFFF, p);
LABEL_17:
            ++v12;
            v13 += 8LL;
            goto LABEL_18;
          }
LABEL_22:
          if ( v12 < *(_DWORD *)hdpa )
          {
            v17 = 8LL * v12;
            do
            {
              DPA_InsertPtr(v8, 0x7FFFFFFF, *(void **)(v17 + *((_QWORD *)hdpa + 1)));
              ++v12;
              v17 += 8LL;
            }
            while ( v12 < *(_DWORD *)hdpa );
          }
          (*(void (__fastcall **)(_QWORD))(**((_QWORD **)v5 + 27) + 16LL))(*((_QWORD *)v5 + 27));
          v18 = 1;
        }
        else
        {
          DPA_Destroy(v7);
          v18 = 0;
          v8 = hdpa;
          *((_QWORD *)v5 + 35) = g_pfn_DPA_Create(*(_DWORD *)hdpa);
        }
        SendMessageW(*((HWND *)v5 + 30), 0xBu, 0LL, 0LL);
        if ( *((_QWORD *)v5 + 35) )
        {
          (*(void (__fastcall **)(CSFToolbar *, __int64))(*(_QWORD *)v5 + 248LL))(v5, 1LL);
          v19 = 0;
          if ( *(int *)v6 > 0 )
          {
            v20 = 0LL;
            do
            {
              (*(void (__fastcall **)(CSFToolbar *, _QWORD, __int64))(*(_QWORD *)v5 + 224LL))(
                v5,
                **(_QWORD **)(v20 + *((_QWORD *)v6 + 1)),
                1LL);
              ++v19;
              v20 += 8LL;
            }
            while ( v19 < *(_DWORD *)v6 );
          }
          v21 = 0;
          if ( *(int *)v8 > 0 )
          {
            v22 = 0LL;
            do
            {
              (*(void (__fastcall **)(CSFToolbar *, _QWORD, __int64, _QWORD))(*(_QWORD *)v5 + 216LL))(
                v5,
                **(_QWORD **)(v22 + *((_QWORD *)v8 + 1)),
                1LL,
                *(unsigned int *)(*(_QWORD *)(v22 + *((_QWORD *)v8 + 1)) + 8LL));
              ++v21;
              v22 += 8LL;
            }
            while ( v21 < *(_DWORD *)v8 );
          }
          (*(void (__fastcall **)(CSFToolbar *, _QWORD))(*(_QWORD *)v5 + 248LL))(v5, 0LL);
        }
        if ( v18 )
          DPA_Destroy(v8);
      }
      DPA_Destroy(v6);
    }
  }
  SendMessageW(*((HWND *)v5 + 30), 0xBu, 1uLL, 0LL);
  OrderList_Destroy((struct _DPA **)v5 + 36);
  CSFToolbar::_RememberOrder(v5);
  (*(void (__fastcall **)(CSFToolbar *))(*(_QWORD *)v5 + 136LL))(v5);
  CSFToolbar::_UpdateButtons(v5);
  (*(void (__fastcall **)(CSFToolbar *, _QWORD))(*(_QWORD *)v5 + 320LL))(v5, 0LL);
  if ( !(unsigned int)SHIsTempDisplayMode() )
    (*(void (__fastcall **)(CSFToolbar *))(*(_QWORD *)v5 + 360LL))(v5);
  *((_DWORD *)v5 + 92) &= ~8u;
}
