/*
 * XREFs of ?Next@CEnumerableObjectCollection@@UEAAJKPEAPEAUIUnknown@@PEAK@Z @ 0x180503B70
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CEnumerableObjectCollection::Next(
        CEnumerableObjectCollection *this,
        unsigned int a2,
        struct IUnknown **a3,
        unsigned int *a4)
{
  unsigned int v4; // r14d
  unsigned int v6; // ecx
  struct IUnknown **v9; // rsi
  int v10; // ebp
  unsigned int v11; // eax
  unsigned int v13; // [rsp+60h] [rbp+8h]

  v4 = *((_DWORD *)this + 4);
  v6 = *((_DWORD *)this + 8);
  v9 = a3;
  if ( v4 + a2 < v6 )
    v6 = v4 + a2;
  v13 = v6;
  while ( v4 < v6 )
  {
    v10 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, struct IUnknown **))(*((_QWORD *)this + 3) + 8LL * v4))(
            *(_QWORD *)(*((_QWORD *)this + 3) + 8LL * v4),
            &GUID_00000000_0000_0000_c000_000000000046,
            v9);
    if ( v10 < 0 )
    {
      while ( v9 > a3 )
      {
        --v9;
        ((void (__fastcall *)(struct IUnknown *))(*v9)->lpVtbl->Release)(*v9);
      }
      if ( a4 )
        *a4 = 0;
      return (unsigned int)v10;
    }
    v6 = v13;
    ++v4;
    ++v9;
  }
  v11 = v4 - *((_DWORD *)this + 4);
  *((_DWORD *)this + 4) = v4;
  if ( a4 )
    *a4 = v11;
  return v11 < a2;
}
