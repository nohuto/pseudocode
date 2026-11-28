/*
 * XREFs of ??1CTpRequestMessage@@UEAA@XZ @ 0x18014780C
 * Callers:
 *     ?IsSatisfied@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEBA?AW4Result@Filters@23@XZ @ 0x180105850 (-IsSatisfied@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEBA-AW4Result@Filters@23@XZ.c)
 *     _Microsoft::Diagnostics::TelemetryProtocolFilterDef::IsSatisfied_::_1_::dtor$1 @ 0x180105C5B (_Microsoft--Diagnostics--TelemetryProtocolFilterDef--IsSatisfied_--_1_--dtor$1.c)
 *     ??_ECTpRequestMessage@@UEAAPEAXI@Z @ 0x180147C40 (--_ECTpRequestMessage@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180007868 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ?UnInitialize@CString@@QEAAXH@Z @ 0x18014696C (-UnInitialize@CString@@QEAAXH@Z.c)
 *     ??1_TOKEN_VALUE@CStringMap@@QEAA@XZ @ 0x180148F4C (--1_TOKEN_VALUE@CStringMap@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=8
void __fastcall CTpRequestMessage::~CTpRequestMessage(CTpRequestMessage *this)
{
  unsigned int i; // edi
  _QWORD *v3; // rax
  _QWORD *v4; // rdx
  unsigned int v5; // ecx
  CStringMap::_TOKEN_VALUE *v6; // rdi
  CStringMap::_TOKEN_VALUE *v7; // rdi
  CStringMap::_TOKEN_VALUE *v8; // rdi
  CStringMap::_TOKEN_VALUE *v9; // rdi
  _QWORD *v10; // rcx

  *(_QWORD *)this = &CTpRequestMessage::`vftable';
  for ( i = 0; i < *((_DWORD *)this + 6); ++i )
  {
    v3 = (_QWORD *)*((_QWORD *)this + 1);
    v4 = 0LL;
    v5 = 0;
    if ( *((_QWORD *)this + 4) && *((_DWORD *)this + 12) <= i )
    {
      v3 = (_QWORD *)*((_QWORD *)this + 4);
      v4 = (_QWORD *)*((_QWORD *)this + 5);
      v5 = *((_DWORD *)this + 12);
    }
    while ( v5 < i )
    {
      if ( !v3 )
        goto LABEL_11;
      v4 = v3;
      v3 = (_QWORD *)v3[1];
      ++v5;
    }
    if ( v3 )
    {
      *((_QWORD *)this + 4) = v3;
      *((_QWORD *)this + 5) = v4;
      *((_DWORD *)this + 12) = v5;
      if ( *v3 )
        (**(void (__fastcall ***)(_QWORD, __int64))*v3)(*v3, 1LL);
    }
LABEL_11:
    ;
  }
  *((_QWORD *)this + 65) = &CTpArgumentSet::`vftable';
  while ( 1 )
  {
    v6 = (CStringMap::_TOKEN_VALUE *)*((_QWORD *)this + 66);
    if ( !v6 )
      break;
    *((_QWORD *)this + 66) = *((_QWORD *)v6 + 4);
    if ( v6 == *((CStringMap::_TOKEN_VALUE **)this + 67) )
      *((_QWORD *)this + 67) = 0LL;
    *((_QWORD *)this + 69) = 0LL;
    *((_QWORD *)this + 70) = 0LL;
    *((_DWORD *)this + 142) = -1;
    CStringMap::_TOKEN_VALUE::~_TOKEN_VALUE(v6);
    operator delete(v6);
    --*((_DWORD *)this + 136);
  }
  *((_QWORD *)this + 58) = &CTpArgumentSet::`vftable';
  while ( 1 )
  {
    v7 = (CStringMap::_TOKEN_VALUE *)*((_QWORD *)this + 59);
    if ( !v7 )
      break;
    *((_QWORD *)this + 59) = *((_QWORD *)v7 + 4);
    if ( v7 == *((CStringMap::_TOKEN_VALUE **)this + 60) )
      *((_QWORD *)this + 60) = 0LL;
    *((_QWORD *)this + 62) = 0LL;
    *((_QWORD *)this + 63) = 0LL;
    *((_DWORD *)this + 128) = -1;
    CStringMap::_TOKEN_VALUE::~_TOKEN_VALUE(v7);
    operator delete(v7);
    --*((_DWORD *)this + 122);
  }
  *((_QWORD *)this + 51) = &CTpArgumentSet::`vftable';
  while ( 1 )
  {
    v8 = (CStringMap::_TOKEN_VALUE *)*((_QWORD *)this + 52);
    if ( !v8 )
      break;
    *((_QWORD *)this + 52) = *((_QWORD *)v8 + 4);
    if ( v8 == *((CStringMap::_TOKEN_VALUE **)this + 53) )
      *((_QWORD *)this + 53) = 0LL;
    *((_QWORD *)this + 55) = 0LL;
    *((_QWORD *)this + 56) = 0LL;
    *((_DWORD *)this + 114) = -1;
    CStringMap::_TOKEN_VALUE::~_TOKEN_VALUE(v8);
    operator delete(v8);
    --*((_DWORD *)this + 108);
  }
  *((_QWORD *)this + 44) = &CTpArgumentSet::`vftable';
  while ( 1 )
  {
    v9 = (CStringMap::_TOKEN_VALUE *)*((_QWORD *)this + 45);
    if ( !v9 )
      break;
    *((_QWORD *)this + 45) = *((_QWORD *)v9 + 4);
    if ( v9 == *((CStringMap::_TOKEN_VALUE **)this + 46) )
      *((_QWORD *)this + 46) = 0LL;
    *((_QWORD *)this + 48) = 0LL;
    *((_QWORD *)this + 49) = 0LL;
    *((_DWORD *)this + 100) = -1;
    CStringMap::_TOKEN_VALUE::~_TOKEN_VALUE(v9);
    operator delete(v9);
    --*((_DWORD *)this + 94);
  }
  CString::UnInitialize((void **)this + 41, 1);
  CString::UnInitialize((void **)this + 38, 1);
  CString::UnInitialize((void **)this + 36, 1);
  CString::UnInitialize((void **)this + 34, 1);
  CString::UnInitialize((void **)this + 32, 1);
  CString::UnInitialize((void **)this + 30, 1);
  CString::UnInitialize((void **)this + 27, 1);
  CString::UnInitialize((void **)this + 22, 1);
  CString::UnInitialize((void **)this + 17, 1);
  while ( 1 )
  {
    v10 = (_QWORD *)*((_QWORD *)this + 1);
    if ( !v10 )
      break;
    *((_QWORD *)this + 1) = v10[1];
    if ( v10 == *((_QWORD **)this + 2) )
      *((_QWORD *)this + 2) = 0LL;
    *((_QWORD *)this + 4) = 0LL;
    *((_QWORD *)this + 5) = 0LL;
    *((_DWORD *)this + 12) = -1;
    operator delete(v10);
    --*((_DWORD *)this + 6);
  }
  *(_QWORD *)this = &CTpMessage::`vftable';
}
