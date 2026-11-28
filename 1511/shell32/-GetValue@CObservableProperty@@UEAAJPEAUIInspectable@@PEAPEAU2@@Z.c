/*
 * XREFs of ?GetValue@CObservableProperty@@UEAAJPEAUIInspectable@@PEAPEAU2@@Z @ 0x1803CF9B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180009400 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??$As@UIRandomAccessStream@Streams@Storage@Windows@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIRandomAccessStream@Streams@Storage@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803C9EBC (--$As@UIRandomAccessStream@Streams@Storage@Windows@@@-$ComPtr@UIInspectable@@@WRL@Microsoft@@QEB.c)
 *     ?_SetIsStream@CObservableProperty@@AEAAXXZ @ 0x1803D5D5C (-_SetIsStream@CObservableProperty@@AEAAXXZ.c)
 */

__int64 __fastcall CObservableProperty::GetValue(
        CObservableProperty *this,
        struct IInspectable *a2,
        struct IInspectable **a3)
{
  int v5; // ebx
  struct IInspectable **v6; // r14
  __int64 v7; // rsi
  __int64 v8; // rdi
  __int64 (__fastcall ***v10)(_QWORD, GUID *, struct IInspectable **); // [rsp+20h] [rbp-48h] BYREF
  int v11; // [rsp+28h] [rbp-40h] BYREF
  __int64 v12; // [rsp+30h] [rbp-38h] BYREF

  *a3 = 0LL;
  v5 = (*(__int64 (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 7) + 56LL))(*((_QWORD *)this + 7), &v11);
  if ( v5 >= 0 )
  {
    if ( v11 != *((_DWORD *)this + 17) || (v6 = (struct IInspectable **)((char *)this + 48), !*((_QWORD *)this + 6)) )
    {
      v7 = *((_QWORD *)this + 7);
      v6 = (struct IInspectable **)((char *)this + 48);
      *((_DWORD *)this + 17) = v11;
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)this + 6);
      v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, char *))(*(_QWORD *)v7 + 48LL))(
             v7,
             *((_QWORD *)this + 5),
             (char *)this + 48);
      if ( v5 < 0 )
        return (unsigned int)v5;
      CObservableProperty::_SetIsStream(this);
    }
    if ( *((_BYTE *)this + 64) && *v6 )
    {
      v12 = 0LL;
      v5 = Microsoft::WRL::ComPtr<IInspectable>::As<Windows::Storage::Streams::IRandomAccessStream>(v6, &v12);
      if ( v5 >= 0 )
      {
        v10 = 0LL;
        v8 = v12;
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v10);
        v5 = (*(__int64 (__fastcall **)(__int64, __int64 (__fastcall ****)(_QWORD, GUID *, struct IInspectable **)))(*(_QWORD *)v8 + 96LL))(
               v8,
               &v10);
        if ( v5 >= 0 )
          v5 = (**v10)(v10, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, a3);
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v10);
      }
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v12);
    }
    else
    {
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v6);
      v5 = 0;
      *a3 = *v6;
    }
  }
  return (unsigned int)v5;
}
