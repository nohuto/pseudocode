/*
 * XREFs of ??1CBlackBox@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800E3064
 * Callers:
 *     ??1CLifetimeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078290 (--1CLifetimeManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     _Microsoft::Diagnostics::CLifetimeManager::CLifetimeManager_::_1_::dtor$1 @ 0x180089D86 (_Microsoft--Diagnostics--CLifetimeManager--CLifetimeManager_--_1_--dtor$1.c)
 * Callees:
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x1800694AC (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 */

void __fastcall Microsoft::Diagnostics::CBlackBox::~CBlackBox(Microsoft::Diagnostics::CBlackBox *this)
{
  __int64 v1; // rdi
  __int64 v3; // rsi
  char *v4; // rcx
  char *v5; // rcx

  v1 = *((_QWORD *)this + 23);
  if ( v1 )
  {
    v3 = *((_QWORD *)this + 24);
    while ( v1 != v3 )
    {
      std::wstring::_Tidy_deallocate_only(v1 + 8);
      v1 += 40LL;
    }
    std::_Deallocate(*((char **)this + 23), (*((_QWORD *)this + 25) - *((_QWORD *)this + 23)) / 40LL, 0x28uLL);
    *((_QWORD *)this + 23) = 0LL;
    *((_QWORD *)this + 24) = 0LL;
    *((_QWORD *)this + 25) = 0LL;
  }
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::CBlackBox *)((char *)this + 96));
  v4 = (char *)*((_QWORD *)this + 8);
  if ( v4 )
  {
    std::_Deallocate(v4, (*((_QWORD *)this + 10) - (_QWORD)v4) / 40LL, 0x28uLL);
    *((_QWORD *)this + 8) = 0LL;
    *((_QWORD *)this + 9) = 0LL;
    *((_QWORD *)this + 10) = 0LL;
  }
  v5 = (char *)*((_QWORD *)this + 4);
  if ( v5 )
  {
    std::_Deallocate(v5, (*((_QWORD *)this + 6) - (_QWORD)v5) / 40LL, 0x28uLL);
    *((_QWORD *)this + 4) = 0LL;
    *((_QWORD *)this + 5) = 0LL;
    *((_QWORD *)this + 6) = 0LL;
  }
  if ( *(_QWORD *)this )
  {
    std::_Deallocate(*(char **)this, (*((_QWORD *)this + 2) - *(_QWORD *)this) / 48LL, 0x30uLL);
    *(_QWORD *)this = 0LL;
    *((_QWORD *)this + 1) = 0LL;
    *((_QWORD *)this + 2) = 0LL;
  }
}
