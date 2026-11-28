/*
 * XREFs of CTSimpleArray_wistd::unique_ptr_Microsoft::Windows::FileExplorer::Banners::BannerData_wistd::default_delete_Microsoft::Windows::FileExplorer::Banners::BannerData____4294967294_CTPolicyCoTaskMem_wistd::unique_ptr_Microsoft::Windows::FileExplorer::Banners::BannerData_wistd::default_delete_Microsoft::Windows::FileExplorer::Banners::BannerData______CSimpleArrayStandardCompareHelper_wistd::unique_ptr_Microsoft::Windows::FileExplorer::Banners::BannerData_wistd::default_delete_Microsoft::Windows::FileExplorer::Banners::BannerData______CSimpleArrayStandardMergeHelper_wistd::unique_ptr_Microsoft::Windows::FileExplorer::Banners::BannerData_wistd::default_delete_Microsoft::Windows::FileExplorer::Banners::BannerData_______::_MergeSort__Microsoft::Windows::FileExplorer::Banners::BannerDataModel::LoadSchema_::_2_::SortByPriority_ @ 0x1804D35E0
 * Callers:
 *     ?LoadSchema@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@MEAAJXZ @ 0x1800BA250 (-LoadSchema@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@MEAAJXZ.c)
 *     CTSimpleArray_wistd::unique_ptr_Microsoft::Windows::FileExplorer::Banners::BannerData_wistd::default_delete_Microsoft::Windows::FileExplorer::Banners::BannerData____4294967294_CTPolicyCoTaskMem_wistd::unique_ptr_Microsoft::Windows::FileExplorer::Banners::BannerData_wistd::default_delete_Microsoft::Windows::FileExplorer::Banners::BannerData______CSimpleArrayStandardCompareHelper_wistd::unique_ptr_Microsoft::Windows::FileExplorer::Banners::BannerData_wistd::default_delete_Microsoft::Windows::FileExplorer::Banners::BannerData______CSimpleArrayStandardMergeHelper_wistd::unique_ptr_Microsoft::Windows::FileExplorer::Banners::BannerData_wistd::default_delete_Microsoft::Windows::FileExplorer::Banners::BannerData_______::_MergeSort__Microsoft::Windows::FileExplorer::Banners::BannerDataModel::LoadSchema_::_2_::SortByPriority_ @ 0x1804D35E0 (CTSimpleArray_wistd--unique_ptr_Microsoft--Windows--FileExplorer--Banners--BannerData_wistd--def.c)
 * Callees:
 *     CTSimpleArray_wistd::unique_ptr_Microsoft::Windows::FileExplorer::Banners::BannerData_wistd::default_delete_Microsoft::Windows::FileExplorer::Banners::BannerData____4294967294_CTPolicyCoTaskMem_wistd::unique_ptr_Microsoft::Windows::FileExplorer::Banners::BannerData_wistd::default_delete_Microsoft::Windows::FileExplorer::Banners::BannerData______CSimpleArrayStandardCompareHelper_wistd::unique_ptr_Microsoft::Windows::FileExplorer::Banners::BannerData_wistd::default_delete_Microsoft::Windows::FileExplorer::Banners::BannerData______CSimpleArrayStandardMergeHelper_wistd::unique_ptr_Microsoft::Windows::FileExplorer::Banners::BannerData_wistd::default_delete_Microsoft::Windows::FileExplorer::Banners::BannerData_______::_MergeSort__Microsoft::Windows::FileExplorer::Banners::BannerDataModel::LoadSchema_::_2_::SortByPriority_ @ 0x1804D35E0 (CTSimpleArray_wistd--unique_ptr_Microsoft--Windows--FileExplorer--Banners--BannerData_wistd--def.c)
 *     CTSimpleArray_wistd::unique_ptr_Microsoft::Windows::FileExplorer::Banners::BannerData_wistd::default_delete_Microsoft::Windows::FileExplorer::Banners::BannerData____4294967294_CTPolicyCoTaskMem_wistd::unique_ptr_Microsoft::Windows::FileExplorer::Banners::BannerData_wistd::default_delete_Microsoft::Windows::FileExplorer::Banners::BannerData______CSimpleArrayStandardCompareHelper_wistd::unique_ptr_Microsoft::Windows::FileExplorer::Banners::BannerData_wistd::default_delete_Microsoft::Windows::FileExplorer::Banners::BannerData______CSimpleArrayStandardMergeHelper_wistd::unique_ptr_Microsoft::Windows::FileExplorer::Banners::BannerData_wistd::default_delete_Microsoft::Windows::FileExplorer::Banners::BannerData_______::_MergeThem__Microsoft::Windows::FileExplorer::Banners::BannerDataModel::LoadSchema_::_2_::SortByPriority_ @ 0x1804D36C0 (CTSimpleArray_wistd--unique_ptr_Microsoft--Windows--FileExplorer--Banners--BannerDa_ea_1804D36C0.c)
 */

_DWORD *__fastcall CTSimpleArray_wistd::unique_ptr_Microsoft::Windows::FileExplorer::Banners::BannerData_wistd::default_delete_Microsoft::Windows::FileExplorer::Banners::BannerData____4294967294_CTPolicyCoTaskMem_wistd::unique_ptr_Microsoft::Windows::FileExplorer::Banners::BannerData_wistd::default_delete_Microsoft::Windows::FileExplorer::Banners::BannerData______CSimpleArrayStandardCompareHelper_wistd::unique_ptr_Microsoft::Windows::FileExplorer::Banners::BannerData_wistd::default_delete_Microsoft::Windows::FileExplorer::Banners::BannerData______CSimpleArrayStandardMergeHelper_wistd::unique_ptr_Microsoft::Windows::FileExplorer::Banners::BannerData_wistd::default_delete_Microsoft::Windows::FileExplorer::Banners::BannerData_______::_MergeSort__Microsoft::Windows::FileExplorer::Banners::BannerDataModel::LoadSchema_::_2_::SortByPriority_(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int64 a4)
{
  _DWORD *result; // rax
  unsigned __int64 v8; // rbx
  __int64 v9; // rdx
  _QWORD *v10; // rdx

  result = (_DWORD *)(a4 - 1);
  if ( a4 != 1 )
  {
    if ( a4 == 2 )
    {
      v10 = (_QWORD *)(*(_QWORD *)a1 + 8 * a3);
      result = (_DWORD *)v10[1];
      if ( *(_DWORD *)(*v10 + 260LL) - result[65] > 0 )
      {
        memmove(*(void **)(a1 + 16), v10, 8uLL);
        memmove((void *)(*(_QWORD *)a1 + 8 * a3), (const void *)(*(_QWORD *)a1 + 8 * a3 + 8), 8uLL);
        return memmove((void *)(*(_QWORD *)a1 + 8 * (a3 + 1)), *(const void **)(a1 + 16), 8uLL);
      }
    }
    else
    {
      v8 = a4 >> 1;
      CTSimpleArray_wistd::unique_ptr_Microsoft::Windows::FileExplorer::Banners::BannerData_wistd::default_delete_Microsoft::Windows::FileExplorer::Banners::BannerData____4294967294_CTPolicyCoTaskMem_wistd::unique_ptr_Microsoft::Windows::FileExplorer::Banners::BannerData_wistd::default_delete_Microsoft::Windows::FileExplorer::Banners::BannerData______CSimpleArrayStandardCompareHelper_wistd::unique_ptr_Microsoft::Windows::FileExplorer::Banners::BannerData_wistd::default_delete_Microsoft::Windows::FileExplorer::Banners::BannerData______CSimpleArrayStandardMergeHelper_wistd::unique_ptr_Microsoft::Windows::FileExplorer::Banners::BannerData_wistd::default_delete_Microsoft::Windows::FileExplorer::Banners::BannerData_______::_MergeSort__Microsoft::Windows::FileExplorer::Banners::BannerDataModel::LoadSchema_::_2_::SortByPriority_(
        a1,
        a2,
        a3,
        a4 >> 1);
      CTSimpleArray_wistd::unique_ptr_Microsoft::Windows::FileExplorer::Banners::BannerData_wistd::default_delete_Microsoft::Windows::FileExplorer::Banners::BannerData____4294967294_CTPolicyCoTaskMem_wistd::unique_ptr_Microsoft::Windows::FileExplorer::Banners::BannerData_wistd::default_delete_Microsoft::Windows::FileExplorer::Banners::BannerData______CSimpleArrayStandardCompareHelper_wistd::unique_ptr_Microsoft::Windows::FileExplorer::Banners::BannerData_wistd::default_delete_Microsoft::Windows::FileExplorer::Banners::BannerData______CSimpleArrayStandardMergeHelper_wistd::unique_ptr_Microsoft::Windows::FileExplorer::Banners::BannerData_wistd::default_delete_Microsoft::Windows::FileExplorer::Banners::BannerData_______::_MergeSort__Microsoft::Windows::FileExplorer::Banners::BannerDataModel::LoadSchema_::_2_::SortByPriority_(
        a1,
        a2,
        v8 + a3,
        a4 - v8);
      return (_DWORD *)CTSimpleArray_wistd::unique_ptr_Microsoft::Windows::FileExplorer::Banners::BannerData_wistd::default_delete_Microsoft::Windows::FileExplorer::Banners::BannerData____4294967294_CTPolicyCoTaskMem_wistd::unique_ptr_Microsoft::Windows::FileExplorer::Banners::BannerData_wistd::default_delete_Microsoft::Windows::FileExplorer::Banners::BannerData______CSimpleArrayStandardCompareHelper_wistd::unique_ptr_Microsoft::Windows::FileExplorer::Banners::BannerData_wistd::default_delete_Microsoft::Windows::FileExplorer::Banners::BannerData______CSimpleArrayStandardMergeHelper_wistd::unique_ptr_Microsoft::Windows::FileExplorer::Banners::BannerData_wistd::default_delete_Microsoft::Windows::FileExplorer::Banners::BannerData_______::_MergeThem__Microsoft::Windows::FileExplorer::Banners::BannerDataModel::LoadSchema_::_2_::SortByPriority_(
                         a1,
                         v9,
                         a3,
                         a4);
    }
  }
  return result;
}
