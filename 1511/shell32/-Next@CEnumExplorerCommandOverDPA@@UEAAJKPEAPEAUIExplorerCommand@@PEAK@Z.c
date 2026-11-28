/*
 * XREFs of ?Next@CEnumExplorerCommandOverDPA@@UEAAJKPEAPEAUIExplorerCommand@@PEAK@Z @ 0x1802DC3F0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 */

__int64 __fastcall CEnumExplorerCommandOverDPA::Next(
        CEnumExplorerCommandOverDPA *this,
        unsigned int a2,
        struct IExplorerCommand **a3,
        unsigned int *a4)
{
  unsigned int *v6; // r12
  int *v7; // rax
  unsigned int v8; // esi
  int v9; // r14d
  unsigned int v10; // ebp
  __int64 v11; // rdx
  __int64 v12; // rax
  struct IExplorerCommand *v13; // rdi

  v6 = a4;
  memset_0(a3, 0, 8LL * a2);
  v7 = (int *)*((_QWORD *)this + 2);
  v8 = 0;
  if ( v7 )
    v9 = *v7;
  else
    v9 = 0;
  v10 = 0;
  if ( *((_DWORD *)this + 3) < v9 )
  {
    do
    {
      if ( v10 >= a2 )
        break;
      v11 = *((int *)this + 3);
      *((_DWORD *)this + 3) = v11 + 1;
      v12 = v10++;
      v13 = *(struct IExplorerCommand **)(*(_QWORD *)(*((_QWORD *)this + 2) + 8LL) + 8 * v11);
      a3[v12] = v13;
      ((void (__fastcall *)(struct IExplorerCommand *))v13->lpVtbl->AddRef)(v13);
    }
    while ( *((_DWORD *)this + 3) < v9 );
    v6 = a4;
  }
  if ( v6 )
    *v6 = v10;
  LOBYTE(v8) = v10 != a2;
  return v8;
}
