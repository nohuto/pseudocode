/*
 * XREFs of ?_PositionItemsWithPoints@CItemPositioning@@AEAAXW4DPIWP@1@@Z @ 0x180158554
 * Callers:
 *     ?MoveAndPositionItems@@YAXPEAUIFolderView2@@PEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@IPEAUIDataObject@@PEBUtagPOINT@@H@Z @ 0x180158134 (-MoveAndPositionItems@@YAXPEAUIFolderView2@@PEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@IPEAUIDataO.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18010816C (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?_PositionItems@CItemPositioning@@AEAAXPEAUtagPOINT@@@Z @ 0x1801584D0 (-_PositionItems@CItemPositioning@@AEAAXPEAUtagPOINT@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_DropPositionPoints@CItemPositioning@@AEAAXPEAUtagPOINT@@@Z @ 0x18044B014 (-_DropPositionPoints@CItemPositioning@@AEAAXPEAUtagPOINT@@@Z.c)
 *     ?_DropScalePoints@CItemPositioning@@AEAAXPEAUtagPOINT@@@Z @ 0x18044B048 (-_DropScalePoints@CItemPositioning@@AEAAXPEAUtagPOINT@@@Z.c)
 */

void __fastcall CItemPositioning::_PositionItemsWithPoints(_QWORD *a1, int a2)
{
  unsigned int v2; // esi
  struct tagPOINT *v5; // r14
  __int64 v6; // rcx
  char *v7; // r15
  SIZE_T v8; // rcx
  unsigned int v9; // eax
  void *v10; // rcx
  SIZE_T v11; // rax
  unsigned __int64 v12; // kr00_8
  int v13; // eax
  unsigned int v14; // edx
  __int64 v15; // rcx
  unsigned int v16; // eax
  unsigned __int64 v17; // rcx
  SIZE_T v18; // rax
  unsigned int v19; // edx
  __int64 v20; // rcx
  struct tagPOINT *v21; // rdx
  unsigned __int64 v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // rbx
  __int64 v26; // rdx
  __int64 v27; // kr10_8
  __int64 v28; // kr20_8
  int v29; // ecx
  struct tagPOINT *v30; // [rsp+20h] [rbp-50h] BYREF
  STGMEDIUM v31; // [rsp+28h] [rbp-48h] BYREF
  __int16 v32; // [rsp+40h] [rbp-30h] BYREF
  __int64 v33; // [rsp+48h] [rbp-28h]
  int v34; // [rsp+50h] [rbp-20h]
  int v35; // [rsp+54h] [rbp-1Ch]
  int v36; // [rsp+58h] [rbp-18h]
  _BYTE v37[4]; // [rsp+60h] [rbp-10h] BYREF
  int v38; // [rsp+64h] [rbp-Ch]

  v2 = 0;
  v5 = 0LL;
  if ( a2 == 1 )
  {
    v6 = a1[4];
    v35 = -1;
    v32 = word_1806BA8E0;
    v33 = 0LL;
    v34 = 1;
    v36 = 1;
    if ( (*(int (__fastcall **)(__int64, __int16 *, STGMEDIUM *))(*(_QWORD *)v6 + 24LL))(v6, &v32, &v31) < 0 )
      goto LABEL_4;
    v7 = (char *)GlobalLock(v31.hBitmap);
    if ( v7 )
    {
      v8 = GlobalSize(v31.hBitmap) >> 3;
      v9 = *((_DWORD *)a1 + 6) + 1;
      if ( (unsigned int)v8 >= v9 )
      {
        v10 = (void *)v9;
        v12 = v9;
        v11 = 8LL * v9;
        v30 = 0LL;
        if ( is_mul_ok(v12, 8uLL) )
        {
          v13 = CTLocalAllocPolicy::Alloc(v10, 64, v11, (void **)&v30);
          v5 = v30;
          if ( v13 >= 0 )
          {
            v14 = 0;
            do
            {
              v15 = v14++;
              v5[v15] = *(struct tagPOINT *)&v7[8 * v15];
            }
            while ( v14 <= *((_DWORD *)a1 + 6) );
          }
        }
      }
      GlobalUnlock(v31.hBitmap);
    }
    ReleaseStgMedium(&v31);
  }
  else
  {
    if ( a2 )
      goto LABEL_4;
    if ( !a1[5] )
      goto LABEL_4;
    v16 = *((_DWORD *)a1 + 6);
    v17 = v16 + 1;
    if ( (unsigned int)v17 < v16 )
      goto LABEL_4;
    v30 = 0LL;
    v18 = 8LL * (v16 + 1);
    if ( !is_mul_ok(v17, 8uLL) )
      goto LABEL_4;
    if ( (int)CTLocalAllocPolicy::Alloc((void *)v17, 64, v18, (void **)&v30) >= 0 && (v19 = 1, *((_DWORD *)a1 + 6)) )
    {
      v5 = v30;
      do
      {
        v20 = v19++;
        v5[v20] = *(struct tagPOINT *)a1[5];
      }
      while ( v19 <= *((_DWORD *)a1 + 6) );
    }
    else
    {
      v5 = v30;
    }
  }
  if ( v5 )
  {
    if ( a2 == 1 )
    {
      CItemPositioning::_DropScalePoints((CItemPositioning *)a1, v5 + 1);
      CItemPositioning::_DropPositionPoints((CItemPositioning *)a1, v5 + 1);
    }
    v21 = v5 + 1;
    goto LABEL_28;
  }
LABEL_4:
  if ( !a1[5]
    || *((_DWORD *)a1 + 6) > 0xAu
    || (v22 = *((unsigned int *)a1 + 6), v30 = 0LL, !is_mul_ok(v22, 8uLL))
    || (int)CTLocalAllocPolicy::Alloc((void *)v22, 64, 8 * v22, (void **)&v30) < 0 )
  {
    CItemPositioning::_PositionItems((CItemPositioning *)a1, 0LL);
    return;
  }
  (*(void (__fastcall **)(_QWORD, _BYTE *))(*(_QWORD *)*a1 + 104LL))(*a1, v37);
  v5 = v30;
  if ( *((_DWORD *)a1 + 6) )
  {
    do
    {
      v25 = v2;
      v27 = *(int *)(Global_WindowsStorage_Untyped_rgshil(v24, v23) + 40);
      v26 = HIDWORD(v27);
      LODWORD(v26) = v27 % -2;
      v5[v2].x = v27 / -2;
      v28 = *(int *)(Global_WindowsStorage_Untyped_rgshil(4294967294LL, v26) + 44);
      v23 = HIDWORD(v28);
      LODWORD(v23) = v28 % 2;
      v29 = v2 * v38;
      ++v2;
      v24 = v29 - (unsigned int)(v28 / 2);
      v5[v25].y = v24;
    }
    while ( v2 < *((_DWORD *)a1 + 6) );
  }
  CItemPositioning::_DropScalePoints((CItemPositioning *)a1, v5);
  CItemPositioning::_DropPositionPoints((CItemPositioning *)a1, v5);
LABEL_28:
  CItemPositioning::_PositionItems((CItemPositioning *)a1, v21);
  LocalFree(v5);
}
