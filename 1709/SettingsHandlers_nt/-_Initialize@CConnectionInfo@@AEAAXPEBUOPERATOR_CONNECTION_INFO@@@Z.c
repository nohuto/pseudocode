/*
 * XREFs of ?_Initialize@CConnectionInfo@@AEAAXPEBUOPERATOR_CONNECTION_INFO@@@Z @ 0x18020FAD8
 * Callers:
 *     ?CreateInstance@CConnectionInfo@@SAJPEBUOPERATOR_CONNECTION_INFO@@PEAPEAUIConnectionInfo@@@Z @ 0x18020EF10 (-CreateInstance@CConnectionInfo@@SAJPEBUOPERATOR_CONNECTION_INFO@@PEAPEAUIConnectionInfo@@@Z.c)
 * Callees:
 *     WPP_SF_ @ 0x1801E6538 (WPP_SF_.c)
 *     WPP_SF_D @ 0x1801E6558 (WPP_SF_D.c)
 */

void __fastcall CConnectionInfo::_Initialize(CConnectionInfo *this, BSTR *a2)
{
  OLECHAR *v4; // rdi
  OLECHAR *v5; // rcx
  HRESULT v6; // edi
  OLECHAR *v7; // rdi
  OLECHAR *v8; // rcx
  HRESULT v9; // edi
  OLECHAR *v10; // rdi
  OLECHAR *v11; // rcx
  HRESULT v12; // edi
  OLECHAR *v13; // rdi
  OLECHAR *v14; // rcx
  HRESULT v15; // edi
  OLECHAR *v16; // rdi
  OLECHAR *v17; // rcx
  HRESULT v18; // edi
  OLECHAR *v19; // rdi
  OLECHAR *v20; // rcx
  HRESULT v21; // edi
  BSTR pbstrResult; // [rsp+40h] [rbp+20h] BYREF

  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 5u
    && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
  {
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x2Fu, &WPP_6513d1799fbe368383a56483281f25e3_Traceguids);
  }
  v4 = *a2;
  if ( SysStringLen(*a2) )
  {
    v5 = (OLECHAR *)*((_QWORD *)this + 8);
    pbstrResult = 0LL;
    v6 = VarBstrCat(v5, v4, &pbstrResult);
    if ( v6 < 0 )
    {
      if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 2u
        && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
      {
        WPP_SF_D(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x30u, &WPP_6513d1799fbe368383a56483281f25e3_Traceguids, v6);
      }
    }
    else
    {
      SysFreeString(*((BSTR *)this + 8));
      *((_QWORD *)this + 8) = pbstrResult;
    }
  }
  v7 = a2[1];
  if ( SysStringLen(v7) )
  {
    v8 = (OLECHAR *)*((_QWORD *)this + 9);
    pbstrResult = 0LL;
    v9 = VarBstrCat(v8, v7, &pbstrResult);
    if ( v9 < 0 )
    {
      if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 2u
        && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
      {
        WPP_SF_D(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x31u, &WPP_6513d1799fbe368383a56483281f25e3_Traceguids, v9);
      }
    }
    else
    {
      SysFreeString(*((BSTR *)this + 9));
      *((_QWORD *)this + 9) = pbstrResult;
    }
  }
  v10 = a2[2];
  if ( SysStringLen(v10) )
  {
    v11 = (OLECHAR *)*((_QWORD *)this + 10);
    pbstrResult = 0LL;
    v12 = VarBstrCat(v11, v10, &pbstrResult);
    if ( v12 < 0 )
    {
      if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 2u
        && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
      {
        WPP_SF_D(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x32u, &WPP_6513d1799fbe368383a56483281f25e3_Traceguids, v12);
      }
    }
    else
    {
      SysFreeString(*((BSTR *)this + 10));
      *((_QWORD *)this + 10) = pbstrResult;
    }
  }
  v13 = a2[3];
  if ( SysStringLen(v13) )
  {
    v14 = (OLECHAR *)*((_QWORD *)this + 11);
    pbstrResult = 0LL;
    v15 = VarBstrCat(v14, v13, &pbstrResult);
    if ( v15 < 0 )
    {
      if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 2u
        && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
      {
        WPP_SF_D(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x33u, &WPP_6513d1799fbe368383a56483281f25e3_Traceguids, v15);
      }
    }
    else
    {
      SysFreeString(*((BSTR *)this + 11));
      *((_QWORD *)this + 11) = pbstrResult;
    }
  }
  v16 = a2[5];
  if ( SysStringLen(v16) )
  {
    v17 = (OLECHAR *)*((_QWORD *)this + 13);
    pbstrResult = 0LL;
    v18 = VarBstrCat(v17, v16, &pbstrResult);
    if ( v18 < 0 )
    {
      if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 2u
        && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
      {
        WPP_SF_D(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x34u, &WPP_6513d1799fbe368383a56483281f25e3_Traceguids, v18);
      }
    }
    else
    {
      SysFreeString(*((BSTR *)this + 13));
      *((_QWORD *)this + 13) = pbstrResult;
    }
  }
  v19 = a2[6];
  if ( SysStringLen(v19) )
  {
    v20 = (OLECHAR *)*((_QWORD *)this + 14);
    pbstrResult = 0LL;
    v21 = VarBstrCat(v20, v19, &pbstrResult);
    if ( v21 < 0 )
    {
      if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 2u
        && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
      {
        WPP_SF_D(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x35u, &WPP_6513d1799fbe368383a56483281f25e3_Traceguids, v21);
      }
    }
    else
    {
      SysFreeString(*((BSTR *)this + 14));
      *((_QWORD *)this + 14) = pbstrResult;
    }
  }
  *((_BYTE *)this + 97) = *((_BYTE *)a2 + 33);
  *((_BYTE *)this + 96) = *((_BYTE *)a2 + 32);
  *((_DWORD *)this + 25) = *((_DWORD *)a2 + 9);
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 5u
    && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
  {
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x36u, &WPP_6513d1799fbe368383a56483281f25e3_Traceguids);
  }
}
