/*
 * XREFs of ?DumpContents@CDefView@@UEAAJHPEAUIDebugOutput@@PEA_K@Z @ 0x1801C0770
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ??1CDumpObject@@QEAA@XZ @ 0x1801BDF04 (--1CDumpObject@@QEAA@XZ.c)
 *     ?IUnknown_DumpContents@@YAJPEAUIUnknown@@HPEAUIDebugOutput@@PEA_K@Z @ 0x1801C3810 (-IUnknown_DumpContents@@YAJPEAUIUnknown@@HPEAUIDebugOutput@@PEA_K@Z.c)
 *     ?Init@CDumpObject@@QEAAXPEAUIDebugOutput@@PEBGH@Z @ 0x1801C3A24 (-Init@CDumpObject@@QEAAXPEAUIDebugOutput@@PEBGH@Z.c)
 */

__int64 __fastcall CDefView::DumpContents(
        struct IUnknown **this,
        int a2,
        struct IDebugOutput *a3,
        unsigned __int64 *a4)
{
  int v8; // edi
  unsigned __int64 v9; // rbx
  unsigned __int64 v10; // rbx
  unsigned __int64 v12; // [rsp+60h] [rbp+18h] BYREF
  struct IDebugOutput *v13; // [rsp+68h] [rbp+20h] BYREF

  CDumpObject::Init((CDumpObject *)&v13, a3, L"DefView (CDefView)", a2);
  v8 = (*(__int64 (__fastcall **)(struct IDebugOutput *))(*(_QWORD *)a3 + 32LL))(a3);
  if ( v8 < 0
    || (IUnknown_DumpContents(this[118], a2, a3, &v12),
        v9 = v12 + 1440,
        IUnknown_DumpContents(this[120], a2, a3, &v12),
        v10 = v12 + v9,
        v8 = (*(__int64 (__fastcall **)(struct IDebugOutput *))(*(_QWORD *)a3 + 40LL))(a3),
        v8 < 0) )
  {
    v10 = 0LL;
  }
  *a4 = v10;
  CDumpObject::~CDumpObject(&v13);
  return (unsigned int)v8;
}
