/*
 * XREFs of ?_PostIncrResult@CFilterTask@@AEAAXPEAUIShellFolder2@@@Z @ 0x1803DC778
 * Callers:
 *     ?_FilterItems@CFilterTask@@AEAAXPEAUIShellFolder2@@@Z @ 0x1803DB554 (-_FilterItems@CFilterTask@@AEAAXPEAUIShellFolder2@@@Z.c)
 * Callees:
 *     ?Destroy@?$CDSA_Base@U_tagpropertykey@@@@QEAAHXZ @ 0x18002CF78 (-Destroy@-$CDSA_Base@U_tagpropertykey@@@@QEAAHXZ.c)
 *     ?SHHasTimeoutElapsed@@YAHKK@Z @ 0x180030D58 (-SHHasTimeoutElapsed@@YAHKK@Z.c)
 *     ?_PushBatchToView@CFilterTask@@AEAAXPEAUIShellFolder2@@PEAV?$CDSA@UtagITEMKEY@@@@1@Z @ 0x1803DC964 (-_PushBatchToView@CFilterTask@@AEAAXPEAUIShellFolder2@@PEAV-$CDSA@UtagITEMKEY@@@@1@Z.c)
 *     DSA_Clone @ 0x1804B29A0 (DSA_Clone.c)
 */

void __fastcall CFilterTask::_PostIncrResult(CFilterTask *this, struct IShellFolder2 *a2)
{
  _DWORD *v2; // rax
  unsigned int v5; // eax
  unsigned int v6; // eax
  struct _DSA *v7; // rcx
  struct _DSA *v8; // rbx
  struct _DSA *v9; // rcx
  struct _DSA *v10; // rax
  struct _DSA *v11; // [rsp+30h] [rbp+8h] BYREF
  struct _DSA *v12; // [rsp+40h] [rbp+18h] BYREF

  v2 = (_DWORD *)*((_QWORD *)this + 17);
  if ( v2 )
    LODWORD(v2) = *v2;
  if ( (_DWORD)v2 && SHHasTimeoutElapsed(*((_DWORD *)this + 31), *((_DWORD *)this + 30)) )
  {
    v5 = *((_DWORD *)this + 30);
    if ( v5 < 0x3E8 )
    {
      v6 = v5 + 100;
      if ( v6 > 0x3E8 )
        v6 = 1000;
      *((_DWORD *)this + 30) = v6;
    }
    v7 = (struct _DSA *)*((_QWORD *)this + 10);
    if ( v7 )
    {
      v8 = DSA_Clone(v7);
      v11 = v8;
    }
    else
    {
      v8 = 0LL;
      v11 = 0LL;
    }
    v9 = (struct _DSA *)*((_QWORD *)this + 11);
    if ( v9 )
      v10 = DSA_Clone(v9);
    else
      v10 = 0LL;
    v12 = v10;
    if ( v8 )
    {
      if ( v10 )
      {
        CFilterTask::_PushBatchToView(this, a2, &v11, &v12);
        *((_DWORD *)this + 31) = GetTickCount();
      }
    }
    CDSA_Base<_tagpropertykey>::Destroy(&v11);
    CDSA_Base<_tagpropertykey>::Destroy(&v12);
  }
}
