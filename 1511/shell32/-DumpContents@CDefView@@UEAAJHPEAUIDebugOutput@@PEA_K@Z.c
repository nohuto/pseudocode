/*
 * XREFs of ?DumpContents@CDefView@@UEAAJHPEAUIDebugOutput@@PEA_K@Z @ 0x1802AA0F0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??1CDumpObject@@QEAA@XZ @ 0x18029C61C (--1CDumpObject@@QEAA@XZ.c)
 *     ?Init@CDumpObject@@QEAAXPEAUIDebugOutput@@PEBGH@Z @ 0x18029DD18 (-Init@CDumpObject@@QEAAXPEAUIDebugOutput@@PEBGH@Z.c)
 *     IUnknown_DumpContents @ 0x18050C99C (IUnknown_DumpContents.c)
 */

__int64 __fastcall CDefView::DumpContents(
        CDefView *this,
        unsigned int a2,
        struct IDebugOutput *a3,
        unsigned __int64 *a4)
{
  int v8; // ebx
  __int64 v9; // rdi
  unsigned __int64 v10; // rdi
  __int64 v12; // [rsp+60h] [rbp+18h] BYREF
  char v13; // [rsp+68h] [rbp+20h] BYREF

  CDumpObject::Init((CDumpObject *)&v13, a3, L"DefView (CDefView)", a2);
  v8 = (*(__int64 (__fastcall **)(struct IDebugOutput *))(*(_QWORD *)a3 + 32LL))(a3);
  if ( v8 < 0
    || (IUnknown_DumpContents(*((_QWORD *)this + 118), a2, a3, &v12),
        v9 = v12 + 1440,
        IUnknown_DumpContents(*((_QWORD *)this + 120), a2, a3, &v12),
        v10 = v12 + v9,
        v8 = (*(__int64 (__fastcall **)(struct IDebugOutput *))(*(_QWORD *)a3 + 40LL))(a3),
        v8 < 0) )
  {
    v10 = 0LL;
  }
  *a4 = v10;
  CDumpObject::~CDumpObject((CDumpObject *)&v13);
  return (unsigned int)v8;
}
