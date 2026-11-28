/*
 * XREFs of ?OnImmersiveShellThreadStart@CImmersiveShellCreationBehavior@@UEAAJXZ @ 0x18015D6A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_ValidateThread@CImmersiveShellCreationBehavior@@AEAAJXZ @ 0x18015D654 (-_ValidateThread@CImmersiveShellCreationBehavior@@AEAAJXZ.c)
 *     ??$?0$$A6AJPEAJPEAPEAUIUnknown@@@Z@CThreadRefHost@@QEAA@A6AJPEAJPEAPEAUIUnknown@@@Z@Z @ 0x18018B508 (--$-0$$A6AJPEAJPEAPEAUIUnknown@@@Z@CThreadRefHost@@QEAA@A6AJPEAJPEAPEAUIUnknown@@@Z@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     IsOleInitializePresent @ 0x1801D7744 (IsOleInitializePresent.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveShellCreationBehavior::OnImmersiveShellThreadStart(CImmersiveShellCreationBehavior *this)
{
  HRESULT v2; // ebx
  CThreadRefHost *v3; // rax
  int (*v4)(int *, struct IUnknown **); // rdx
  CThreadRefHost *v5; // rbx
  void (__fastcall ***v6)(_QWORD, __int64); // rcx

  v2 = CImmersiveShellCreationBehavior::_ValidateThread((CImmersiveShellCreationBehavior *)((char *)this - 24));
  if ( v2 >= 0 )
  {
    if ( !*((_BYTE *)this + 16) && (unsigned __int8)IsOleInitializePresent() )
    {
      v2 = OleInitialize(0LL);
      *((_BYTE *)this + 16) = v2 >= 0;
    }
    if ( v2 >= 0 && !*((_QWORD *)this + 3) )
    {
      v3 = (CThreadRefHost *)operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
      if ( v3 )
        v5 = CThreadRefHost::CThreadRefHost(v3, v4);
      else
        v5 = 0LL;
      v6 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 3);
      *((_QWORD *)this + 3) = 0LL;
      if ( v6 )
        (**v6)(v6, 1LL);
      *((_QWORD *)this + 3) = v5;
      return v5 == 0LL ? 0x8007000E : 0;
    }
  }
  return (unsigned int)v2;
}
