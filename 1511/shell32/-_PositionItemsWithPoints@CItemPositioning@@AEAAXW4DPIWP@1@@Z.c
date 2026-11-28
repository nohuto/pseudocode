/*
 * XREFs of ?_PositionItemsWithPoints@CItemPositioning@@AEAAXW4DPIWP@1@@Z @ 0x18044C410
 * Callers:
 *     ?PositionItems@CItemPositioning@@QEAAXXZ @ 0x1804487F0 (-PositionItems@CItemPositioning@@QEAAXXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800E10C8 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_DropPositionPoints@CItemPositioning@@AEAAXPEAUtagPOINT@@@Z @ 0x18044A118 (-_DropPositionPoints@CItemPositioning@@AEAAXPEAUtagPOINT@@@Z.c)
 *     ?_DropScalePoints@CItemPositioning@@AEAAXPEAUtagPOINT@@@Z @ 0x18044A14C (-_DropScalePoints@CItemPositioning@@AEAAXPEAUtagPOINT@@@Z.c)
 *     ?_GetPoints@CItemPositioning@@AEAAPEAUtagPOINT@@W4DPIWP@1@@Z @ 0x18044B03C (-_GetPoints@CItemPositioning@@AEAAPEAUtagPOINT@@W4DPIWP@1@@Z.c)
 *     ?_PositionItems@CItemPositioning@@AEAAXPEAUtagPOINT@@@Z @ 0x18044C35C (-_PositionItems@CItemPositioning@@AEAAXPEAUtagPOINT@@@Z.c)
 */

void __fastcall CItemPositioning::_PositionItemsWithPoints(CItemPositioning *a1, int a2)
{
  struct tagPOINT *Points; // rax
  unsigned int v5; // ebp
  struct tagPOINT *v6; // rdi
  struct tagPOINT *v7; // rdx
  unsigned __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // rbx
  __int64 v13; // rdx
  __int64 v14; // kr00_8
  __int64 v15; // r8
  __int64 v16; // rax
  int v17; // ecx
  unsigned int v18; // edx
  __int64 v19; // rt2
  BOOL SecuritySet[2]; // [rsp+20h] [rbp-38h] BYREF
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
    v7 = v6 + 1;
LABEL_5:
    CItemPositioning::_PositionItems(a1, v7);
    LocalFree(v6);
    return;
  }
  if ( *((_QWORD *)a1 + 5) )
  {
    if ( *((_DWORD *)a1 + 6) <= 0xAu )
    {
      v8 = *((unsigned int *)a1 + 6);
      *(_QWORD *)SecuritySet = 0LL;
      if ( is_mul_ok(v8, 8uLL) && (int)CTLocalAllocPolicy::Alloc((void *)v8, 64, 8 * v8, (void **)SecuritySet) >= 0 )
      {
        (*(void (__fastcall **)(_QWORD, _BYTE *))(**(_QWORD **)a1 + 104LL))(*(_QWORD *)a1, v21);
        v6 = *(struct tagPOINT **)SecuritySet;
        if ( *((_DWORD *)a1 + 6) )
        {
          do
          {
            v12 = v5;
            v14 = *(int *)(Global_WindowsStorage_Untyped_rgshil(v10, v9, v11) + 40);
            v13 = HIDWORD(v14);
            LODWORD(v13) = v14 % -2;
            v6[v5].x = v14 / -2;
            v16 = Global_WindowsStorage_Untyped_rgshil(4294967294LL, v13, v15);
            v11 = 2LL;
            v17 = v5 * v22;
            ++v5;
            v18 = *(int *)(v16 + 44) >> 31;
            LODWORD(v16) = *(_DWORD *)(v16 + 44);
            v9 = v18;
            v19 = __SPAIR64__(v18, v16) % 2;
            LODWORD(v16) = __SPAIR64__(v18, v16) / 2;
            LODWORD(v9) = v19;
            v10 = (unsigned int)(v17 - v16);
            v6[v12].y = v10;
          }
          while ( v5 < *((_DWORD *)a1 + 6) );
        }
        CItemPositioning::_DropScalePoints(a1, v6);
        CItemPositioning::_DropPositionPoints(a1, v6);
        goto LABEL_5;
      }
    }
  }
  CItemPositioning::_PositionItems(a1, 0LL);
}
