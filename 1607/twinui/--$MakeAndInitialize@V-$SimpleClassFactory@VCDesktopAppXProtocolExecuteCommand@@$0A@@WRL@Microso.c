/*
 * XREFs of ??$MakeAndInitialize@V?$SimpleClassFactory@VCDesktopAppXProtocolExecuteCommand@@$0A@@WRL@Microsoft@@V123@@Details@WRL@Microsoft@@YAJPEAPEAV?$SimpleClassFactory@VCDesktopAppXProtocolExecuteCommand@@$0A@@12@@Z @ 0x1802C2880
 * Callers:
 *     ??$CreateClassFactory@V?$SimpleClassFactory@VCDesktopAppXProtocolExecuteCommand@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x1802C2720 (--$CreateClassFactory@V-$SimpleClassFactory@VCDesktopAppXProtocolExecuteCommand@@$0A@@WRL@Micros.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180273AC0 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<Microsoft::WRL::SimpleClassFactory<CDesktopAppXProtocolExecuteCommand,0>,Microsoft::WRL::SimpleClassFactory<CDesktopAppXProtocolExecuteCommand,0>>(
        _QWORD *a1)
{
  _DWORD *v1; // rbx
  _DWORD *v3; // rax
  unsigned int v4; // edi
  void *v6; // [rsp+30h] [rbp+8h] BYREF
  __int64 v7; // [rsp+38h] [rbp+10h]

  *a1 = 0LL;
  v1 = 0LL;
  v7 = 0LL;
  v3 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v3;
  if ( v3 )
  {
    v6 = 0LL;
    v3[3] = 1;
    v1 = v3;
    v3[5] = 4;
    *(_QWORD *)v3 = &Microsoft::WRL::SimpleClassFactory<CDesktopAppXProtocolExecuteCommand,0>::`vftable';
    ((void (__fastcall *)(_DWORD *))*(&Microsoft::WRL::SimpleClassFactory<CDesktopAppXProtocolExecuteCommand,0>::`vftable'
                                    + 1))(v3);
    *a1 = v1;
    v4 = 0;
  }
  else
  {
    v4 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v6);
  if ( v1 )
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v1 + 16LL))(v1);
  return v4;
}
