/*
 * XREFs of ?_Initialize@CEnumUICommand@@AEAAJPEAUIUnknown@@PEBUtagWVTASKITEM@@KPEAPEAU2@I@Z @ 0x180009544
 * Callers:
 *     ?Create_IEnumUICommandWithArray@@YAJPEAUIUnknown@@PEBUtagWVTASKITEM@@IPEAPEAU1@IAEBU_GUID@@PEAPEAX@Z @ 0x180019304 (-Create_IEnumUICommandWithArray@@YAJPEAUIUnknown@@PEBUtagWVTASKITEM@@IPEAPEAU1@IAEBU_GUID@@PEAPE.c)
 * Callees:
 *     DPA_Create @ 0x180070A30 (DPA_Create.c)
 *     DPA_InsertPtr @ 0x1800E0E70 (DPA_InsertPtr.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18010816C (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CEnumUICommand::_Initialize(
        CEnumUICommand *this,
        struct IUnknown *a2,
        const struct tagWVTASKITEM *a3,
        unsigned int a4,
        struct IUnknown **a5,
        unsigned int a6)
{
  HDPA v9; // rax
  void *v10; // rcx
  int v11; // ebx
  unsigned int v12; // edi
  _QWORD *v13; // r15
  unsigned int v14; // esi
  unsigned __int64 v15; // r14
  struct IUnknown *v16; // rcx

  IUnknown_Set((IUnknown **)this + 3, a2);
  v9 = g_pfn_DPA_Create(a4);
  *((_QWORD *)this + 4) = v9;
  if ( v9 )
  {
    v11 = 0;
    v12 = 0;
    if ( a4 )
    {
      while ( v11 >= 0 )
      {
        v11 = -2147024882;
        if ( DPA_InsertPtr(*((HDPA *)this + 4), 0x7FFFFFFF, (char *)a3 + 72 * v12) != -1 )
          v11 = 0;
        if ( ++v12 >= a4 )
        {
          if ( v11 < 0 )
            return (unsigned int)v11;
          goto LABEL_3;
        }
      }
    }
    else
    {
LABEL_3:
      if ( a6 )
      {
        v13 = (_QWORD *)((char *)this + 40);
        *((_QWORD *)this + 5) = 0LL;
        if ( is_mul_ok(a6, 8uLL) )
        {
          v11 = CTLocalAllocPolicy::Alloc(v10, 0x40u, 8LL * a6, (void **)this + 5);
          if ( v11 >= 0 )
          {
            v14 = 0;
            v15 = 0LL;
            do
            {
              v16 = a5[v15 / 8];
              if ( !v16 )
                break;
              *(_QWORD *)(v15 + *v13) = v16;
              (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(v15 + *v13) + 8LL))(*(_QWORD *)(v15 + *v13));
              ++v14;
              v15 += 8LL;
            }
            while ( v14 < a6 );
            *((_DWORD *)this + 12) = v14;
          }
        }
        else
        {
          return (unsigned int)-2147024362;
        }
      }
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v11;
}
