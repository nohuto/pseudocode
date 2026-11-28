/*
 * XREFs of ?Next@CEnumerableObjectCollection@@UEAAJKAEBU_GUID@@PEAPEAXPEAK@Z @ 0x180503A80
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CEnumerableObjectCollection::Next(
        CEnumerableObjectCollection *this,
        unsigned int a2,
        const struct _GUID *a3,
        void **a4,
        unsigned int *a5)
{
  unsigned int v5; // r13d
  unsigned int v7; // r14d
  const struct _GUID *v8; // rbp
  void **v10; // rsi
  int v11; // ebp
  unsigned int v12; // eax

  v5 = *((_DWORD *)this + 10);
  v7 = *((_DWORD *)this + 6);
  v8 = a3;
  v10 = a4;
  if ( v7 + a2 < v5 )
    v5 = v7 + a2;
  while ( v7 < v5 )
  {
    v11 = (***(__int64 (__fastcall ****)(_QWORD, const struct _GUID *, void **))(*((_QWORD *)this + 4) + 8LL * v7))(
            *(_QWORD *)(*((_QWORD *)this + 4) + 8LL * v7),
            v8,
            v10);
    if ( v11 < 0 )
    {
      while ( v10 > a4 )
      {
        --v10;
        (*(void (__fastcall **)(void *))(*(_QWORD *)*v10 + 16LL))(*v10);
      }
      if ( a5 )
        *a5 = 0;
      return (unsigned int)v11;
    }
    v8 = a3;
    ++v7;
    ++v10;
  }
  v12 = v7 - *((_DWORD *)this + 6);
  *((_DWORD *)this + 6) = v7;
  if ( a5 )
    *a5 = v12;
  return v12 < a2;
}
