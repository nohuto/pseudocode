/*
 * XREFs of ??0FileSystemInterruptSource@@QEAA@_N0@Z @ 0x180036F80
 * Callers:
 *     ?CreateInstance@FileSystemInterruptSource@@SAJ_N0AEBU_GUID@@PEAPEAX@Z @ 0x18007C1A4 (-CreateInstance@FileSystemInterruptSource@@SAJ_N0AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?IncrementObjectCount@?$Module@$00V?$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@UEAAKXZ @ 0x180040440 (-IncrementObjectCount@-$Module@$00V-$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@UE.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

FileSystemInterruptSource *__fastcall FileSystemInterruptSource::FileSystemInterruptSource(
        FileSystemInterruptSource *this,
        char a2,
        char a3)
{
  void (*v6)(void); // rax
  int v7; // eax

  *((_DWORD *)this + 7) = 1;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IChangeNotifySource,IChangeNotifySource2,IPersistIDList>::`vftable';
  *((_QWORD *)this + 1) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IChangeNotifySource,IChangeNotifySource2,IPersistIDList>::`vftable'{for `IChangeNotifySource2'};
  *((_QWORD *)this + 2) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IChangeNotifySource,IChangeNotifySource2,IPersistIDList>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IPersistIDList>'};
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
  {
    v6 = *(void (**)(void))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 8LL);
    if ( (char *)v6 == (char *)Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::IncrementObjectCount )
      Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::IncrementObjectCount();
    else
      v6();
  }
  *((_DWORD *)this + 8) = 0;
  *((_QWORD *)this + 5) = 0LL;
  *(_QWORD *)this = &FileSystemInterruptSource::`vftable';
  *((_QWORD *)this + 1) = &FileSystemInterruptSource::`vftable'{for `IChangeNotifySource2'};
  *((_QWORD *)this + 2) = &FileSystemInterruptSource::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IPersistIDList>'};
  *((_QWORD *)this + 6) = 0LL;
  *((_DWORD *)this + 14) = 0;
  *((_DWORD *)this + 16) = 0;
  *((_BYTE *)this + 68) = 0;
  *((_QWORD *)this + 9) = -1LL;
  *((_DWORD *)this + 20) = 0;
  *((_BYTE *)this + 84) = 0;
  *((_QWORD *)this + 11) = -1LL;
  *((_DWORD *)this + 24) = 0;
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  *((_QWORD *)this + 15) = 0LL;
  *((_BYTE *)this + 128) = a2;
  *((_BYTE *)this + 129) = a3;
  if ( a3 )
    v7 = 23;
  else
    v7 = a2 != 0 ? 2 : 21;
  *((_DWORD *)this + 33) = v7;
  *((_QWORD *)this + 17) = -1LL;
  *((_QWORD *)this + 274) = 0LL;
  *((_BYTE *)this + 2200) = 0;
  memset_0((char *)this + 2208, 0, 0x20uLL);
  *((_QWORD *)this + 280) = 0LL;
  *((_BYTE *)this + 2248) = 0;
  *((_QWORD *)this + 282) = 0LL;
  *((_QWORD *)this + 283) = 0LL;
  *((_QWORD *)this + 284) = 0LL;
  *((_QWORD *)this + 285) = 0LL;
  *((_QWORD *)this + 279) = -1LL;
  memset_0((char *)this + 144, 0, 0x800uLL);
  return this;
}
