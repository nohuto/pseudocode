/*
 * XREFs of ?BeginSession@CBrowserProgressAggregator@@UEAAJPEAK@Z @ 0x18009C9C0
 * Callers:
 *     ?IUnknown_BeginBrowserProgressSession@@YAJPEAUIUnknown@@PEAK@Z @ 0x180051768 (-IUnknown_BeginBrowserProgressSession@@YAJPEAUIUnknown@@PEAK@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180051CB0 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     DSA_InsertItem @ 0x18005BD40 (DSA_InsertItem.c)
 *     ?Release@CBrowserProgressAggregatorConnector@@UEAAKXZ @ 0x18009B920 (-Release@CBrowserProgressAggregatorConnector@@UEAAKXZ.c)
 *     ??0CBrowserProgressAggregatorConnector@@QEAA@XZ @ 0x18009BA20 (--0CBrowserProgressAggregatorConnector@@QEAA@XZ.c)
 *     ?_ResetProgressOnSessionChange@CBrowserProgressAggregator@@AEAAXXZ @ 0x18009CADC (-_ResetProgressOnSessionChange@CBrowserProgressAggregator@@AEAAXXZ.c)
 *     ?RevokeFromGIT@@YAXK@Z @ 0x180124398 (-RevokeFromGIT@@YAXK@Z.c)
 *     ?MarshalToGIT@@YAJPEAUIUnknown@@AEBU_GUID@@PEAK@Z @ 0x18012441C (-MarshalToGIT@@YAJPEAUIUnknown@@AEBU_GUID@@PEAK@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall CBrowserProgressAggregator::BeginSession(CBrowserProgressAggregator *this, unsigned int *a2)
{
  HRESULT FreeThreadedMarshaler; // edi
  CBrowserProgressAggregatorConnector *v5; // rax
  CBrowserProgressAggregatorConnector *v6; // rbx
  unsigned int v7; // eax
  struct _DSA *v8; // rcx
  CBrowserProgressAggregatorConnector *pitem; // [rsp+20h] [rbp-38h] BYREF
  unsigned int v11; // [rsp+28h] [rbp-30h]
  unsigned int v12; // [rsp+30h] [rbp-28h] BYREF

  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  *a2 = 0;
  FreeThreadedMarshaler = -2147024882;
  v5 = (CBrowserProgressAggregatorConnector *)DirectUI::HAllocAndZero((DirectUI *)0x68);
  if ( v5 )
    v6 = CBrowserProgressAggregatorConnector::CBrowserProgressAggregatorConnector(v5);
  else
    v6 = 0LL;
  if ( v6 )
  {
    FreeThreadedMarshaler = CoCreateFreeThreadedMarshaler((LPUNKNOWN)v6, (LPUNKNOWN *)v6 + 8);
    if ( FreeThreadedMarshaler >= 0 )
    {
      *((_QWORD *)v6 + 10) = this;
      _InterlockedIncrement((volatile signed __int32 *)this + 4);
      FreeThreadedMarshaler = MarshalToGIT((struct IUnknown *)v6, &IID_IBrowserProgressAggregator, &v12);
      if ( FreeThreadedMarshaler >= 0 )
      {
        v7 = v12;
        *((_DWORD *)v6 + 19) = v12;
        v8 = (struct _DSA *)*((_QWORD *)this + 20);
        pitem = v6;
        v11 = v7;
        if ( DSA_InsertItem(v8, 0, &pitem) == -1 )
        {
          FreeThreadedMarshaler = -2147024882;
          RevokeFromGIT(v12);
        }
        else
        {
          FreeThreadedMarshaler = 0;
          *a2 = v12;
          _InterlockedIncrement((volatile signed __int32 *)pitem + 4);
          CBrowserProgressAggregator::_ResetProgressOnSessionChange(this);
        }
      }
    }
    CBrowserProgressAggregatorConnector::Release(v6);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  return (unsigned int)FreeThreadedMarshaler;
}
