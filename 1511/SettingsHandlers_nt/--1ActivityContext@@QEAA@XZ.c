/*
 * XREFs of ??1ActivityContext@@QEAA@XZ @ 0x180263B7C
 * Callers:
 *     ?Release@ActivityContext@@UEAAKXZ @ 0x180263D30 (-Release@ActivityContext@@UEAAKXZ.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180003BF0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     memset_0 @ 0x18000E3F4 (memset_0.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?StringCbLengthW@@YAJPEBG_KPEA_K@Z @ 0x180215DB4 (-StringCbLengthW@@YAJPEBG_KPEA_K@Z.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall ActivityContext::~ActivityContext(ActivityContext *this, __int64 a2)
{
  void *v3; // rbx
  HANDLE ProcessHeap; // rax
  const unsigned __int16 *v5; // rcx
  void *v6; // rcx
  void *v7; // rcx
  HKEY v8; // rcx
  __int64 v9; // rsi
  unsigned __int64 v10; // [rsp+48h] [rbp+10h] BYREF

  *(_QWORD *)this = &ActivityContext::`vftable';
  v3 = (void *)*((_QWORD *)this + 7);
  if ( v3 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v3);
    *((_QWORD *)this + 7) = 0LL;
  }
  v5 = (const unsigned __int16 *)*((_QWORD *)this + 5);
  if ( v5 )
  {
    if ( (int)StringCbLengthW(v5, a2, &v10) >= 0 && v10 + 2 >= v10 )
      memset_0(*((void **)this + 5), 0, v10 + 2);
    free(*((void **)this + 5));
    *((_QWORD *)this + 5) = 0LL;
  }
  v6 = (void *)*((_QWORD *)this + 25);
  if ( v6 )
  {
    LocalFree(v6);
    *((_QWORD *)this + 25) = 0LL;
  }
  v7 = (void *)*((_QWORD *)this + 27);
  if ( v7 )
  {
    CloseHandle(v7);
    *((_QWORD *)this + 27) = 0LL;
  }
  v8 = (HKEY)*((_QWORD *)this + 26);
  if ( v8 )
  {
    RegCloseKey(v8);
    *((_QWORD *)this + 26) = 0LL;
  }
  v9 = *((_QWORD *)this + 28);
  if ( v9 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v9 + 16LL))(*((_QWORD *)this + 28));
  std::wstring::_Tidy((_QWORD *)this + 21, 1, 0LL);
  std::wstring::_Tidy((_QWORD *)this + 17, 1, 0LL);
  std::wstring::_Tidy((_QWORD *)this + 13, 1, 0LL);
  std::wstring::_Tidy((_QWORD *)this + 9, 1, 0LL);
}
