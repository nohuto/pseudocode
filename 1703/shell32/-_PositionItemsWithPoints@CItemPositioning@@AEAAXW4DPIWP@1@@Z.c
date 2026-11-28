/*
 * XREFs of ?_PositionItemsWithPoints@CItemPositioning@@AEAAXW4DPIWP@1@@Z @ 0x1803B8B38
 * Callers:
 *     ?PositionItems@CItemPositioning@@QEAAXXZ @ 0x1803B58A8 (-PositionItems@CItemPositioning@@QEAAXXZ.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180095564 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?_DropPositionPoints@CItemPositioning@@AEAAXPEAUtagPOINT@@@Z @ 0x1803B6F90 (-_DropPositionPoints@CItemPositioning@@AEAAXPEAUtagPOINT@@@Z.c)
 *     ?_DropScalePoints@CItemPositioning@@AEAAXPEAUtagPOINT@@@Z @ 0x1803B6FBC (-_DropScalePoints@CItemPositioning@@AEAAXPEAUtagPOINT@@@Z.c)
 *     ?_GetPoints@CItemPositioning@@AEAAPEAUtagPOINT@@W4DPIWP@1@@Z @ 0x1803B7980 (-_GetPoints@CItemPositioning@@AEAAPEAUtagPOINT@@W4DPIWP@1@@Z.c)
 *     ?_PositionItems@CItemPositioning@@AEAAXPEAUtagPOINT@@@Z @ 0x1803B8ABC (-_PositionItems@CItemPositioning@@AEAAXPEAUtagPOINT@@@Z.c)
 */

void __fastcall CItemPositioning::_PositionItemsWithPoints(CItemPositioning *a1, int a2)
{
  struct tagPOINT *Points; // rax
  unsigned int v5; // esi
  struct tagPOINT *v6; // rbp
  struct tagPOINT *v7; // rcx
  unsigned __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rcx
  struct tagPOINT *v11; // r14
  __int64 v12; // rbx
  __int64 v13; // rdx
  __int64 v14; // kr00_8
  __int64 v15; // rax
  int v16; // ecx
  unsigned int v17; // edx
  __int64 v18; // rt2
  struct tagPOINT *v19; // rdx
  struct tagPOINT *v20; // [rsp+20h] [rbp-38h] BYREF
  _BYTE v21[4]; // [rsp+28h] [rbp-30h] BYREF
  int v22; // [rsp+2Ch] [rbp-2Ch]

  Points = (struct tagPOINT *)CItemPositioning::_GetPoints((__int64)a1, a2);
  v5 = 0;
  v6 = Points;
  if ( Points )
  {
    if ( a2 == 1 )
    {
      CItemPositioning::_DropScalePoints(a1, Points + 1);
      CItemPositioning::_DropPositionPoints(a1, v6 + 1);
    }
    CItemPositioning::_PositionItems(a1, v6 + 1);
    v7 = v6;
LABEL_5:
    LocalFree(v7);
    return;
  }
  if ( *((_QWORD *)a1 + 5) )
  {
    if ( *((_DWORD *)a1 + 6) <= 0xAu )
    {
      v8 = *((unsigned int *)a1 + 6);
      v20 = 0LL;
      if ( is_mul_ok(v8, 8uLL) && (int)CTLocalAllocPolicy::Alloc((void *)v8, 64, 8 * v8, (void **)&v20) >= 0 )
      {
        (*(void (__fastcall **)(_QWORD, _BYTE *))(**(_QWORD **)a1 + 104LL))(*(_QWORD *)a1, v21);
        v11 = v20;
        if ( *((_DWORD *)a1 + 6) )
        {
          do
          {
            v12 = v5;
            v14 = *(int *)(Global_WindowsStorage_Untyped_rgshil(v10, v9) + 40);
            v13 = HIDWORD(v14);
            LODWORD(v13) = v14 % -2;
            v11[v5].x = v14 / -2;
            v15 = Global_WindowsStorage_Untyped_rgshil(4294967294LL, v13);
            v16 = v5 * v22;
            ++v5;
            v17 = *(int *)(v15 + 44) >> 31;
            LODWORD(v15) = *(_DWORD *)(v15 + 44);
            v9 = v17;
            v18 = __SPAIR64__(v17, v15) % 2;
            LODWORD(v15) = __SPAIR64__(v17, v15) / 2;
            LODWORD(v9) = v18;
            v10 = (unsigned int)(v16 - v15);
            v11[v12].y = v10;
          }
          while ( v5 < *((_DWORD *)a1 + 6) );
        }
        CItemPositioning::_DropScalePoints(a1, v11);
        CItemPositioning::_DropPositionPoints(a1, v11);
        CItemPositioning::_PositionItems(a1, v19);
        v7 = v11;
        goto LABEL_5;
      }
    }
  }
  CItemPositioning::_PositionItems(a1, 0LL);
}
