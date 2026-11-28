/*
 * XREFs of ?_MergeFilterCollection@CFilterControl@@AEAAJPEAUIObjectCollection@@@Z @ 0x1801D8DF0
 * Callers:
 *     ?SetFilterCollection@CFilterControl@@UEAAJW4SFCFLAGS@@PEAUIObjectCollection@@@Z @ 0x1801D7E00 (-SetFilterCollection@CFilterControl@@UEAAJW4SFCFLAGS@@PEAUIObjectCollection@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?_AreFilterWorkerItemsEqual@CFilterControl@@AEAAHPEAUIFilterWorkerItem@@0@Z @ 0x1801D7FE4 (-_AreFilterWorkerItemsEqual@CFilterControl@@AEAAHPEAUIFilterWorkerItem@@0@Z.c)
 *     ?_InsertFilterWorkerItem@CFilterControl@@AEAAJHPEAUIFilterWorkerItem@@PEBG@Z @ 0x1801D8C88 (-_InsertFilterWorkerItem@CFilterControl@@AEAAJHPEAUIFilterWorkerItem@@PEBG@Z.c)
 */

__int64 __fastcall CFilterControl::_MergeFilterCollection(CFilterControl *this, IUnknown *punk)
{
  int inserted; // ebx
  IUnknown **v5; // r12
  __int64 v6; // rcx
  unsigned int i; // edx
  unsigned int v8; // r14d
  unsigned int v9; // esi
  const unsigned __int16 *v10; // r9
  CFilterControl *v11; // rcx
  int v12; // r13d
  struct IFilterWorkerItem *v14; // [rsp+30h] [rbp-30h] BYREF
  struct IFilterWorkerItem *v15; // [rsp+38h] [rbp-28h] BYREF
  unsigned int v16; // [rsp+40h] [rbp-20h] BYREF
  unsigned int v17; // [rsp+44h] [rbp-1Ch] BYREF
  unsigned int v18; // [rsp+48h] [rbp-18h] BYREF

  inserted = 0;
  if ( *((_QWORD *)this + 8) )
  {
    v16 = 0;
    v5 = (IUnknown **)((char *)this + 136);
    v6 = *((_QWORD *)this + 17);
    if ( v6 )
      inserted = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v6 + 24LL))(v6, &v16);
    (*(void (__fastcall **)(_QWORD, __int64, _QWORD, unsigned int *))(**((_QWORD **)this + 8) + 72LL))(
      *((_QWORD *)this + 8),
      1LL,
      0LL,
      &v17);
    for ( i = v17; i > v16; i = --v17 )
      (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(**((_QWORD **)this + 8) + 40LL))(
        *((_QWORD *)this + 8),
        1LL,
        i - 1);
    if ( inserted >= 0 )
    {
      v8 = 0;
      v9 = 0;
      inserted = ((__int64 (__fastcall *)(IUnknown *, unsigned int *))punk->lpVtbl[1].QueryInterface)(punk, &v18);
      if ( inserted >= 0 )
      {
        do
        {
          if ( v9 >= v18 )
            break;
          inserted = ((__int64 (__fastcall *)(IUnknown *, _QWORD, GUID *, struct IFilterWorkerItem **))punk->lpVtbl[1].AddRef)(
                       punk,
                       v9,
                       &GUID_7d92f390_a3d8_49ae_a962_7a56d38d43ab,
                       &v14);
          if ( inserted >= 0 )
          {
            if ( v8 >= v16 )
              goto LABEL_16;
            inserted = ((__int64 (__fastcall *)(IUnknown *, _QWORD, GUID *, struct IFilterWorkerItem **))(*v5)->lpVtbl[1].AddRef)(
                         *v5,
                         v8,
                         &GUID_7d92f390_a3d8_49ae_a962_7a56d38d43ab,
                         &v15);
            if ( inserted >= 0 )
            {
              v12 = CFilterControl::_AreFilterWorkerItemsEqual(v11, v15, v14);
              if ( !v12 )
                (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(**((_QWORD **)this + 8) + 40LL))(
                  *((_QWORD *)this + 8),
                  1LL,
                  v8);
              ++v8;
              (*(void (__fastcall **)(struct IFilterWorkerItem *))(*(_QWORD *)v15 + 16LL))(v15);
              if ( !v12 )
LABEL_16:
                inserted = CFilterControl::_InsertFilterWorkerItem(this, v9, v14, v10);
            }
            (*(void (__fastcall **)(struct IFilterWorkerItem *))(*(_QWORD *)v14 + 16LL))(v14);
          }
          ++v9;
        }
        while ( inserted >= 0 );
        if ( inserted >= 0 )
        {
          IUnknown_Set(v5, punk);
          *((_DWORD *)this + 39) = 1;
        }
      }
    }
  }
  return (unsigned int)inserted;
}
