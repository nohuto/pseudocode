/*
 * XREFs of ?Seek@CDecodeStream@@UEAAJT_LARGE_INTEGER@@KPEAT_ULARGE_INTEGER@@@Z @ 0x18001D660
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800249FC (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ResultFromKnownLastError @ 0x1800CA938 (ResultFromKnownLastError.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDecodeStream::Seek(
        CDecodeStream *this,
        union _LARGE_INTEGER a2,
        unsigned int a3,
        union _ULARGE_INTEGER *a4)
{
  __int64 v5; // rcx
  __int64 v9; // rcx
  _QWORD *v10; // rsi
  HRESULT Error; // edi

  v5 = *((_QWORD *)this + 2);
  if ( v5
    && (v9 = *(_QWORD *)(v5 + 184)) != 0
    && (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v9 + 24LL))(v9) == 1 )
  {
    return (unsigned int)-2147467260;
  }
  else
  {
    v10 = (_QWORD *)((char *)this + 8);
    if ( *((_QWORD *)this + 1) )
      return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, union _LARGE_INTEGER, _QWORD, union _ULARGE_INTEGER *))(*(_QWORD *)*v10 + 40LL))(
                             *v10,
                             a2,
                             a3,
                             a4);
    if ( *((_WORD *)this + 20) )
    {
      if ( PathIsURLW((LPCWSTR)this + 20) )
      {
        Error = -2147467263;
      }
      else
      {
        Error = SHCreateStreamOnFileEx((LPCWSTR)this + 20, 0x40u, 0, 0, 0LL, (IStream **)this + 1);
        if ( Error >= 0 )
        {
          Error = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(*(_QWORD *)*v10 + 40LL))(
                    *v10,
                    *((_QWORD *)this + 4),
                    0LL,
                    0LL);
          if ( Error >= 0 )
          {
            if ( !*v10 )
              Error = ResultFromKnownLastError();
          }
          else
          {
            SafeRelease<IUpdatableItemSet>((char *)this + 8);
          }
        }
      }
    }
    else
    {
      Error = -2147467259;
    }
    if ( Error >= 0 )
      return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, union _LARGE_INTEGER, _QWORD, union _ULARGE_INTEGER *))(*(_QWORD *)*v10 + 40LL))(
                             *v10,
                             a2,
                             a3,
                             a4);
  }
  return (unsigned int)Error;
}
