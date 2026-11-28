/*
 * XREFs of ??1UDPEngine@@UEAA@XZ @ 0x18014FFE0
 * Callers:
 *     ??_EUDPEngine@@UEAAPEAXI@Z @ 0x180151E30 (--_EUDPEngine@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x18003E9B4 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ?_Tidy@?$vector@VUDPEntry@@V?$allocator@VUDPEntry@@@std@@@std@@IEAAXXZ @ 0x18016C1FC (-_Tidy@-$vector@VUDPEntry@@V-$allocator@VUDPEntry@@@std@@@std@@IEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall UDPEngine::~UDPEngine(UDPEngine *this)
{
  char *v2; // rcx
  char *v3; // rbx
  void **v4; // rbx
  __int64 v5; // rsi
  void *v6; // rcx
  void *v7; // rcx

  *(_QWORD *)this = &UDPEngine::`vftable';
  v2 = (char *)*((_QWORD *)this + 7);
  if ( v2 )
  {
    v3 = v2 - 8;
    `eh vector destructor iterator'(
      v2,
      0x68uLL,
      *((_QWORD *)v2 - 1),
      (void (*)(void *))CDisplayDataSingleton::IcmMonitorInfo::~IcmMonitorInfo);
    operator delete[](v3);
    *((_QWORD *)this + 7) = 0LL;
  }
  v4 = (void **)((char *)this + 72);
  v5 = 2LL;
  do
  {
    if ( *v4 )
    {
      operator delete[](*v4);
      *v4 = 0LL;
    }
    ++v4;
    --v5;
  }
  while ( v5 );
  v6 = (void *)*((_QWORD *)this + 21);
  if ( v6 )
  {
    operator delete(v6);
    *((_QWORD *)this + 21) = 0LL;
    *((_QWORD *)this + 22) = 0LL;
    *((_QWORD *)this + 23) = 0LL;
  }
  `eh vector destructor iterator'((char *)this + 96, 0x20uLL, 2, (void (*)(void *))FileMapping::~FileMapping);
  std::vector<UDPEntry>::_Tidy((char *)this + 32);
  v7 = (void *)*((_QWORD *)this + 1);
  if ( v7 )
  {
    operator delete(v7);
    *((_QWORD *)this + 1) = 0LL;
    *((_QWORD *)this + 2) = 0LL;
    *((_QWORD *)this + 3) = 0LL;
  }
}
